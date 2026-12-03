// NIGHT RUNNER — C++17, консольная версия со ставками и повышенной сложностью.
// Сборка:  g++ -std=c++17 -O2 night_runner.cpp -o night_runner     (Linux / macOS / Windows MinGW)
// MSVC:    cl /std:c++17 /O2 /EHsc night_runner.cpp
// Управление: ← → или A D — смена полосы · ПРОБЕЛ / ENTER — забрать выигрыш · P — пауза · Q — выход
// Игровые деньги виртуальные, баланс и рекорд сохраняются в файле nightrunner.sav
#include <algorithm>
#include <chrono>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <fstream>
#include <iostream>
#include <random>
#include <string>
#include <thread>
#include <vector>
#ifdef _WIN32
  #include <conio.h>
  #include <windows.h>
#else
  #include <csignal>
  #include <sys/select.h>
  #include <termios.h>
  #include <unistd.h>
#endif

using Clock = std::chrono::steady_clock;

// ---------- терминал ----------
enum class Key { None, Left, Right, Cash, Pause, Quit };

struct Terminal {
#ifndef _WIN32
    termios old{};
    bool raw_on = false;
#endif
    void init() {
#ifdef _WIN32
        SetConsoleOutputCP(65001);
        HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);
        DWORD m = 0;
        if (GetConsoleMode(h, &m)) SetConsoleMode(h, m | 0x0004);  // ANSI-цвета
#endif
    }
    void raw() {
#ifndef _WIN32
        if (!isatty(0) || raw_on) return;
        tcgetattr(0, &old);
        termios t = old;
        t.c_lflag &= ~(ICANON | ECHO);
        t.c_cc[VMIN] = 0;
        t.c_cc[VTIME] = 0;
        tcsetattr(0, TCSANOW, &t);
        raw_on = true;
#endif
    }
    void restore() {
#ifndef _WIN32
        if (raw_on) { tcsetattr(0, TCSANOW, &old); raw_on = false; }
#endif
        std::fputs("\x1b[0m\x1b[?25h", stdout);
        std::fflush(stdout);
    }
#ifndef _WIN32
    static bool ready() {
        fd_set f; FD_ZERO(&f); FD_SET(0, &f);
        timeval tv{0, 0};
        return select(1, &f, nullptr, nullptr, &tv) > 0;
    }
#endif
    int getc_nb() {  // -1, если нет нажатий
#ifdef _WIN32
        return _kbhit() ? _getch() : -1;
#else
        if (!ready()) return -1;
        unsigned char c;
        return read(0, &c, 1) == 1 ? c : -1;
#endif
    }
    std::vector<Key> keys() {
        std::vector<Key> out;
        for (int c; (c = getc_nb()) != -1;) {
            if (c == 27 || c == 0 || c == 224) {  // стрелки
                int a = getc_nb();
                if (a == '[' || a == 'O') a = getc_nb();
                if (a == 'D' || a == 75) out.push_back(Key::Left);
                else if (a == 'C' || a == 77) out.push_back(Key::Right);
                else if (c == 27 && a == -1) out.push_back(Key::Quit);
                continue;
            }
            switch (c) {
                case 'a': case 'A': out.push_back(Key::Left); break;
                case 'd': case 'D': out.push_back(Key::Right); break;
                case ' ': case '\n': case '\r': out.push_back(Key::Cash); break;
                case 'p': case 'P': out.push_back(Key::Pause); break;
                case 'q': case 'Q': out.push_back(Key::Quit); break;
            }
        }
        return out;
    }
} term;

#ifndef _WIN32
static void on_signal(int) { term.restore(); std::_Exit(0); }
#endif

// ---------- настройки и сохранение ----------
constexpr int H = 22;          // высота дороги в строках
constexpr int LW = 7;          // ширина полосы (с разделителем)
constexpr int W = 3 * LW + 1;  // ширина дороги
constexpr double MIN_BET = 10, MIN_CASH_MULT = 1.10;
const char* SAVE = "nightrunner.sav";

struct Save { long long balance = 5000; int best = 0; };

Save load_save() {
    Save s; std::ifstream f(SAVE);
    if (f) f >> s.balance >> s.best;
    if (s.balance < 0) s.balance = 5000;
    return s;
}
void write_save(const Save& s) { std::ofstream(SAVE) << s.balance << ' ' << s.best << '\n'; }

// ---------- игра ----------
struct Obstacle {
    float lane, y;
    int type;  // 0 машина, 1 барьер, 2 быстрая (красная), 3 «свёрщик» (жёлтая), 4 бонус ★
    bool swerving = false;
    float target = 0;
};

struct Result { int score = 0; bool cashed = false, quit = false; long long win = 0; double mult = 1; };

std::mt19937 rng{std::random_device{}()};
int rnd(int a, int b) { return std::uniform_int_distribution<int>(a, b)(rng); }
double rndf() { return std::uniform_real_distribution<double>(0, 1)(rng); }

struct Cell { std::string ch = " "; int col = 0; };

void put(std::vector<std::vector<Cell>>& g, int x, int y, const std::string& s, int col) {
    // s — строка из UTF-8 символов; каждый символ занимает одну клетку
    size_t i = 0; int cx = x;
    while (i < s.size()) {
        size_t n = 1; unsigned char c = s[i];
        if (c >= 0xF0) n = 4; else if (c >= 0xE0) n = 3; else if (c >= 0xC0) n = 2;
        if (y >= 0 && y < H && cx >= 0 && cx < W) { g[y][cx].ch = s.substr(i, n); g[y][cx].col = col; }
        i += n; ++cx;
    }
}

Result play(long long bet, double autoCash, int best) {
    const int PY = H - 3;                // верхняя строка машины игрока
    std::vector<Obstacle> obs;
    float lane = 1;                      // целевая полоса игрока
    float shown = 1;                     // плавное отображение
    double scoreF = 0, spawn = 2.0, safe = 2.4, roadPhase = 0;
    int freeLane = 1, score = 0, flash = 0;
    bool paused = false;
    Result r;

    auto wave = [&](int sc) {
        auto base = [&] { return (sc > 80 && rndf() < 0.3) ? 2 : (rnd(0, 1) ? 0 : 1); };
        if (safe > 0) {  // безопасное начало
            int l = rnd(0, 2); if (l == (int)lane) l = (l + 1 + rnd(0, 1)) % 3;
            obs.push_back({(float)l, -2.f, rnd(0, 1) ? 0 : 1}); return;
        }
        if (sc > 100 && rndf() < std::min(0.65, 0.2 + sc / 900.0)) {  // две полосы закрыты
            int f = std::clamp(freeLane + rnd(-1, 1), 0, 2);
            for (int l = 0; l < 3; ++l) if (l != f) obs.push_back({(float)l, -2.f, base()});
            freeLane = f;
            return;
        }
        int l = rnd(0, 2);
        obs.push_back({(float)l, -2.f, (sc > 180 && rndf() < 0.25) ? 3 : base()});
        freeLane = l;
        if (sc > 40 && rndf() < 0.15) {  // бонус на другой полосе
            int b = (l + rnd(1, 2)) % 3;
            obs.push_back({(float)b, -6.f, 4});
        }
    };

    std::string out; term.raw();
    std::fputs("\x1b[2J\x1b[?25l", stdout);
    auto last = Clock::now();

    while (true) {
        auto now = Clock::now();
        double dt = std::min(0.05, std::chrono::duration<double>(now - last).count());
        last = now;

        for (Key k : term.keys()) {
            if (k == Key::Quit) { r.quit = true; r.score = score; goto finish; }
            if (k == Key::Pause) paused = !paused;
            if (paused) continue;
            if (k == Key::Left) lane = std::max(0.f, lane - 1);
            if (k == Key::Right) lane = std::min(2.f, lane + 1);
            if (k == Key::Cash && bet > 0 && 1 + score / 150.0 >= MIN_CASH_MULT) {
                r.cashed = true; r.mult = 1 + score / 150.0; r.win = (long long)(bet * r.mult); r.score = score;
                goto finish;
            }
        }

        double speed = 1 + std::min(score / 350.0, 3.5);
        double mult = 1 + score / 150.0;
        bool crash = false;

        if (!paused) {
            roadPhase += dt * speed * 9;
            spawn -= dt; safe = std::max(0.0, safe - dt);
            if (spawn <= 0) { wave(score); spawn = std::max(0.6, 1.5 - score / 1400.0) * (0.85 + rndf() * 0.3); }
            shown += (lane - shown) * std::min(1.0, dt * 22);

            for (auto& o : obs) {
                o.y += dt * H * (0.20 + speed * 0.075) * (o.type == 2 ? 1.35 : 1.0);
                if (o.type == 3 && !o.swerving && o.y > H * 0.40) {
                    o.swerving = true;
                    o.target = o.lane + (o.lane < 0.5f ? 1 : o.lane > 1.5f ? -1 : (rnd(0, 1) ? 1 : -1));
                }
                if (o.swerving) {
                    float d = o.target - o.lane;
                    o.lane += (d > 0 ? 1 : -1) * std::min(std::fabs(d), (float)(dt * 2.8));
                }
            }
            // точная проверка столкновений: пересечение прямоугольников машины игрока и препятствия
            for (auto& o : obs) {
                if (std::fabs(o.lane - shown) < 0.78f && o.y + 2 > PY + 0.3f && o.y < PY + 1.7f) {
                    if (o.type == 4) { scoreF += 25; o.y = H + 5; flash = 12; }
                    else crash = true;
                }
            }
            obs.erase(std::remove_if(obs.begin(), obs.end(), [](const Obstacle& o) { return o.y > H + 1; }), obs.end());
            scoreF += dt * 12 * speed; score = (int)scoreF; mult = 1 + score / 150.0;
            if (crash) { r.score = score; r.mult = mult; goto finish; }
            if (bet > 0 && autoCash >= MIN_CASH_MULT && mult >= autoCash) {
                r.cashed = true; r.mult = mult; r.win = (long long)(bet * mult); r.score = score; goto finish;
            }
        }

        // ---- отрисовка ----
        {
            std::vector<std::vector<Cell>> g(H, std::vector<Cell>(W));
            for (int y = 0; y < H; ++y) {
                put(g, 0, y, "┃", 99); put(g, W - 1, y, "┃", 99);
                for (int d = 1; d <= 2; ++d)
                    if (((y + (int)roadPhase) % 4) < 2) put(g, d * LW, y, "┆", 24);
            }
            auto xOf = [](float l) { return (int)std::lround(LW * l + 2); };
            for (auto& o : obs) {
                int x = xOf(o.lane), y = (int)std::floor(o.y);
                switch (o.type) {
                    case 0: put(g, x, y, "▄██▄", 201); put(g, x, y + 1, "▀██▀", 201); break;
                    case 1: put(g, x, y, "▓▓▓▓", 51);  put(g, x, y + 1, "▒▒▒▒", 51);  break;
                    case 2: put(g, x, y, "▄██▄", 196); put(g, x, y + 1, "▀██▀", 196); break;
                    case 3: put(g, x, y, "▄██▄", 226); put(g, x, y + 1, "▀██▀", 226);
                            if (!o.swerving && (int)(Clock::now().time_since_epoch().count() / 110000000) % 2) {
                                put(g, x - 1, y, "!", 15); put(g, x + 4, y, "!", 15); }
                            break;
                    case 4: put(g, x, y, " ★★ ", 46); put(g, x, y + 1, " ★★ ", 46); break;
                }
            }
            int px = xOf(shown);
            int pc = flash > 0 ? 46 : 51;
            put(g, px, PY, "▗██▖", pc); put(g, px, PY + 1, "▐██▌", pc);
            if (flash > 0) --flash;

            std::string hud[H];
            hud[1]  = "\x1b[1;36mNIGHT RUNNER\x1b[0m";
            hud[3]  = "Счёт:      \x1b[1m" + std::to_string(score) + "\x1b[0m";
            hud[4]  = "Рекорд:    " + std::to_string(std::max(best, score));
            char buf[64]; std::snprintf(buf, sizeof buf, "Скорость:  %.1fx", speed); hud[5] = buf;
            std::snprintf(buf, sizeof buf, "Множитель: \x1b[1;33mx%.2f\x1b[0m", mult); hud[6] = buf;
            if (bet > 0) {
                hud[8] = "Ставка:    $" + std::to_string(bet);
                hud[9] = "Выигрыш:   \x1b[1;32m$" + std::to_string((long long)(bet * mult)) + "\x1b[0m";
                hud[10] = mult >= MIN_CASH_MULT ? "\x1b[32m[ПРОБЕЛ] забрать!\x1b[0m" : "\x1b[90m(забрать с x1.10)\x1b[0m";
                if (autoCash > 0) { std::snprintf(buf, sizeof buf, "Авто-вывод: x%.2f", autoCash); hud[11] = buf; }
            } else hud[8] = "Тренировка (без ставки)";
            hud[13] = "\x1b[31mкрасные\x1b[0m — быстрые";
            hud[14] = "\x1b[33mжёлтые\x1b[0m — меняют полосу";
            hud[15] = "\x1b[32m★\x1b[0m — +25 очков";
            hud[17] = paused ? "\x1b[1;35m== ПАУЗА ==\x1b[0m" : "P — пауза · Q — выход";

            out.assign("\x1b[H");
            for (int y = 0; y < H; ++y) {
                int cur = -1;
                for (int x = 0; x < W; ++x) {
                    const Cell& c = g[y][x];
                    if (c.col != cur) {
                        out += c.col == 0 ? "\x1b[0m" : c.col == 99 ? "\x1b[38;5;93m" : "\x1b[38;5;" + std::to_string(c.col) + "m";
                        cur = c.col;
                    }
                    out += c.ch;
                }
                out += "\x1b[0m   " + hud[y] + "\x1b[K\n";
            }
            std::fwrite(out.data(), 1, out.size(), stdout);
            std::fflush(stdout);
        }
        std::this_thread::sleep_for(std::chrono::milliseconds(30));
    }
finish:
    term.restore();
    return r;
}

std::string fmt2(double v) { char b[32]; std::snprintf(b, sizeof b, "%.2f", v); return b; }

// ---------- меню ----------
int main() {
    term.init();
#ifndef _WIN32
    std::signal(SIGINT, on_signal);
    std::signal(SIGTERM, on_signal);
#endif
    Save sv = load_save();
    while (true) {
        if (sv.balance < MIN_BET) { sv.balance = 5000; std::cout << "Баланс пополнен до $5000.\n"; }
        std::cout << "\x1b[2J\x1b[H\x1b[1;36m=== NIGHT RUNNER ===\x1b[0m\n"
                  << "Баланс: \x1b[1;32m$" << sv.balance << "\x1b[0m   Рекорд: " << sv.best << "\n"
                  << "Множитель x = 1 + очки/150. Забери выигрыш до аварии, иначе ставка сгорит.\n\n"
                  << "Ставка (минимум $10, 0 — тренировка, q — выход): ";
        std::string line;
        if (!std::getline(std::cin, line) || line == "q" || line == "Q") break;
        long long bet = 0;
        try { bet = line.empty() ? 0 : std::stoll(line); } catch (...) { bet = -1; }
        if (bet < 0 || (bet > 0 && bet < MIN_BET) || bet > sv.balance) {
            std::cout << "Неверная ставка. Нажми ENTER..."; std::getline(std::cin, line); continue;
        }
        double autoCash = 0;
        if (bet > 0) {
            std::cout << "Авто-вывод на x (ENTER — выключен): ";
            std::getline(std::cin, line);
            try { autoCash = line.empty() ? 0 : std::stod(line); } catch (...) { autoCash = 0; }
            if (autoCash > 0 && autoCash < MIN_CASH_MULT) autoCash = MIN_CASH_MULT;
            sv.balance -= bet; write_save(sv);  // ставка списывается на старте
        }
        Result r = play(bet, autoCash, sv.best);
        if (r.cashed) sv.balance += r.win;
        sv.best = std::max(sv.best, r.score);
        write_save(sv);

        std::cout << "\x1b[2J\x1b[H";
        if (r.quit && bet > 0) std::cout << "Выход из заезда: ставка $" << bet << " потеряна.\n";
        else if (r.cashed) std::cout << "\x1b[1;32mВЫВОД x" << fmt2(r.mult) << "\x1b[0m: +$" << (r.win - bet)
                                     << " (ставка $" << bet << " → $" << r.win << ")\n";
        else if (bet > 0) std::cout << "\x1b[1;31mАВАРИЯ!\x1b[0m Ставка $" << bet << " сгорела на x" << fmt2(r.mult) << "\n";
        else std::cout << "Тренировка завершена.\n";
        std::cout << "Очки: " << r.score << "   Баланс: $" << sv.balance << "\nENTER — ещё заезд, q — выход: ";
        if (!std::getline(std::cin, line) || line == "q" || line == "Q") break;
    }
    term.restore();
    std::cout << "\nДо встречи!\n";
}
