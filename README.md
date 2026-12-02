<!DOCTYPE html>
<html lang="ru" class="dark">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0, viewport-fit=cover">
    <title>Etazh Games Casino - Cyberpunk Edition</title>
    <script src="https://cdn.tailwindcss.com/3.4.17"></script>
    <link href="https://fonts.googleapis.com/css2?family=Orbitron:wght@400;600;800;900&family=Rajdhani:wght@500;700&display=swap" rel="stylesheet">
    <link rel="stylesheet" href="https://cdnjs.cloudflare.com/ajax/libs/font-awesome/6.4.0/css/all.min.css">
    <script>
        tailwind.config = {
            darkMode: 'class',
            theme: {
                extend: {
                    fontFamily: {
                        orbitron: ['Orbitron', 'sans-serif'],
                        rajdhani: ['Rajdhani', 'sans-serif'],
                    },
                    colors: {
                        cyberdark: '#0a0a12',
                        cybercard: '#121324',
                        cyberneon: '#00ffcc',
                        cyberpink: '#ff007f',
                        cyberpurple: '#9d00ff',
                    },
                    keyframes: {
                        glow: {
                            '0%, 100%': { opacity: 1, filter: 'drop-shadow(0 0 15px rgba(0, 255, 204, 0.6))' },
                            '50%': { opacity: 0.7, filter: 'drop-shadow(0 0 5px rgba(255, 0, 127, 0.4))' },
                        },
                        gradientShift: {
                            '0%': { backgroundPosition: '0% 50%' },
                            '50%': { backgroundPosition: '100% 50%' },
                            '100%': { backgroundPosition: '0% 50%' },
                        }
                    },
                    animation: {
                        glow: 'glow 3s ease-in-out infinite',
                        gradientShift: 'gradientShift 5s ease infinite',
                    }
                }
            }
        }
    </script>
    <style>
        body {
            background-color: #05050a;
            color: #e2e8f0;
            font-family: 'Rajdhani', sans-serif;
            overflow-x: hidden;
        }
        .cyber-grid {
            background-image: linear-gradient(to right, rgba(0, 255, 204, 0.05) 1px, transparent 1px),
                              linear-gradient(to bottom, rgba(255, 0, 127, 0.05) 1px, transparent 1px);
            background-size: 30px 30px;
        }
        .neon-border-pink {
            box-shadow: 0 0 15px rgba(255, 0, 127, 0.4), inset 0 0 15px rgba(255, 0, 127, 0.2);
            border: 1px solid rgba(255, 0, 127, 0.8);
        }
        .neon-border-cyan {
            box-shadow: 0 0 15px rgba(0, 255, 204, 0.4), inset 0 0 15px rgba(0, 255, 204, 0.2);
            border: 1px solid rgba(0, 255, 204, 0.8);
        }
        .neon-text-gradient {
            background: linear-gradient(270deg, #00ffcc, #ff007f, #9d00ff, #03ffcd);
            background-size: 300% 300%;
            -webkit-background-clip: text;
            -webkit-text-fill-color: transparent;
            animation: gradientShift 6s ease infinite;
        }
        ::-webkit-scrollbar {
            width: 8px;
        }
        ::-webkit-scrollbar-track {
            background: #0a0a12;
        }
        ::-webkit-scrollbar-thumb {
            background: #ff007f;
            border-radius: 4px;
        }
        ::-webkit-scrollbar-thumb:hover {
            background: #00ffcc;
        }
    </style>
</head>
<body class="cyber-grid min-h-screen flex flex-col justify-between selection:bg-cyberpink selection:text-white">

    <header class="border-b border-cyberpink/30 bg-cyberdark/80 backdrop-blur-md sticky top-0 z-50 px-4 lg:px-12 py-4">
        <div class="max-w-7xl mx-auto flex flex-col sm:flex-row items-center justify-between gap-4">
            <div class="flex items-center gap-3">
                <div class="w-10 h-10 rounded-lg bg-gradient-to-br from-cyberpink to-cyberneon flex items-center justify-center neon-border-cyan animate-glow">
                    <i class="fa-solid fa-dice text-cyberdark text-xl font-bold"></i>
                </div>
                <div>
                    <h1 class="font-orbitron font-black text-2xl lg:text-3xl tracking-wider text-white drop-shadow-[0_0_10px_rgba(255,0,127,0.8)]">
                        ETAZH <span class="text-cyberneon">GAMES</span>
                    </h1>
                    <div class="font-orbitron text-xs font-bold tracking-[0.25em] uppercase neon-text-gradient">
                        Smatov presents
                    </div>
                </div>
            </div>

            <div class="flex items-center gap-4 bg-cybercard/90 px-5 py-2.5 rounded-xl neon-border-pink">
                <div class="flex items-center gap-2">
                    <i class="fa-solid fa-wallet text-cyberneon text-lg"></i>
                    <span class="text-xs uppercase tracking-wider text-slate-400 font-semibold">Баланс:</span>
                    <span id="global-balance" class="font-orbitron font-bold text-xl text-cyberneon tracking-wide">$5,000</span>
                </div>
                <div class="flex items-center gap-2 border-l border-cyberpink/40 pl-4">
                    <span id="user-name" class="font-orbitron text-xs text-white"></span>
                    <button id="reset-btn" onclick="resetBalance()" class="hidden text-xs bg-cyberneon/20 text-cyberneon px-2 py-1 rounded-lg font-orbitron">+$5,000</button>
                    <button onclick="logout()" class="text-xs bg-cyberpink/20 text-cyberpink px-2 py-1 rounded-lg font-orbitron">Шығу</button>
                </div>
            </div>
        </div>
    </header>

    <div id="auth-modal" class="fixed inset-0 z-[100] bg-black/90 flex items-center justify-center p-4">
        <div class="bg-cybercard neon-border-cyan rounded-2xl p-6 w-full max-w-sm space-y-4">
            <h2 class="font-orbitron font-bold text-xl text-white text-center">ETAZH <span class="text-cyberneon">GAMES</span></h2>
            <p id="auth-title" class="text-center text-slate-400 text-sm">Аккаунтқа кіріңіз немесе тіркеліңіз. Ойын ақшасы (виртуалды) аккаунтта сақталады.</p>
            <input id="auth-name" placeholder="Логин" autocomplete="username" class="w-full bg-cyberdark border border-cyberneon/40 rounded-lg px-3 py-2 text-white outline-none">
            <input id="auth-pass" type="password" placeholder="Құпиясөз (4+ таңба)" autocomplete="current-password" class="w-full bg-cyberdark border border-cyberneon/40 rounded-lg px-3 py-2 text-white outline-none">
            <div id="auth-error" class="text-cyberpink text-sm min-h-[1.25rem]"></div>
            <div class="flex gap-2">
                <button onclick="doAuth('login')" class="flex-1 bg-cyberneon text-cyberdark font-orbitron font-bold py-2 rounded-lg">КІРУ</button>
                <button onclick="doAuth('register')" class="flex-1 bg-cyberpink text-white font-orbitron font-bold py-2 rounded-lg">ТІРКЕЛУ</button>
            </div>
            <p class="text-[11px] text-slate-500 text-center">Тек ойын үшін. Нақты ақша жоқ. Деректер осы құрылғының браузерінде сақталады.</p>
        </div>
    </div>

    <main class="max-w-7xl mx-auto px-4 lg:px-12 py-8 flex-grow w-full">
        <!-- LOBBY VIEW -->
        <div id="lobby-view" class="space-y-8">
            <div class="text-center space-y-3 max-w-2xl mx-auto">
                <h2 class="font-orbitron text-3xl lg:text-4xl font-extrabold text-white tracking-wide">
                    ВЫБЕРИТЕ <span class="neon-text-gradient">ИГРУ</span>
                </h2>
                <p class="text-slate-400 text-lg">Погрузитесь в атмосферу неона, риска и больших выигрышей. Испытайте удачу в киберпанк-пространстве Etazh Games.</p>
            </div>

            <div class="grid grid-cols-1 md:grid-cols-2 lg:grid-cols-3 gap-6">
                <!-- Slot Machine Card -->
                <div onclick="switchGame('slots')" class="group relative bg-cybercard rounded-2xl p-6 border border-cyberneon/30 hover:border-cyberneon transition-all duration-300 hover:shadow-[0_0_25px_rgba(0,255,204,0.4)] cursor-pointer flex flex-col justify-between">
                    <div class="absolute top-4 right-4 w-10 h-10 rounded-full bg-cyberneon/10 flex items-center justify-center text-cyberneon group-hover:bg-cyberneon group-hover:text-cyberdark transition-all">
                        <i class="fa-solid fa-slot-machine text-lg"></i>
                    </div>
                    <div>
                        <svg viewBox="0 0 300 120" preserveAspectRatio="xMidYMid slice" class="w-full h-28 rounded-xl mb-4" xmlns="http://www.w3.org/2000/svg" role="img" aria-label="Слоты"><defs><linearGradient id="g0" x1="0" y1="0" x2="1" y2="1"><stop offset="0" stop-color="#06202a"/><stop offset="1" stop-color="#0a0a12"/></linearGradient></defs><rect width="300" height="120" fill="url(#g0)"/><rect x="40" y="16" width="64" height="88" rx="10" fill="#121324" stroke="#00ffcc" stroke-width="2"/><rect x="118" y="16" width="64" height="88" rx="10" fill="#121324" stroke="#00ffcc" stroke-width="2"/><rect x="196" y="16" width="64" height="88" rx="10" fill="#121324" stroke="#00ffcc" stroke-width="2"/><text x="72" y="78" text-anchor="middle" font-size="46" font-family="Orbitron,sans-serif" font-weight="900" fill="#ff007f">7</text><polygon points="150,34 172,60 150,86 128,60" fill="#00ffcc"/><text x="228" y="78" text-anchor="middle" font-size="46" font-family="Orbitron,sans-serif" font-weight="900" fill="#ff007f">7</text></svg>
                        <h3 class="font-orbitron font-bold text-xl text-white mb-2 group-hover:text-cyberneon transition-colors">Слоты Неона</h3>
                        <p class="text-slate-400 text-sm mb-6">Классический кибер-автомат с джекпотами и яркими комбинациями символов.</p>
                    </div>
                    <button class="w-full bg-cyberneon/10 hover:bg-cyberneon text-cyberneon hover:text-cyberdark font-orbitron font-bold py-2.5 rounded-xl border border-cyberneon/40 transition-all text-sm tracking-wider">
                        ИГРАТЬ СЕЙЧАС
                    </button>
                </div>

                <!-- Mines Card -->
                <div onclick="switchGame('mines')" class="group relative bg-cybercard rounded-2xl p-6 border border-cyberpink/30 hover:border-cyberpink transition-all duration-300 hover:shadow-[0_0_25px_rgba(255,0,127,0.4)] cursor-pointer flex flex-col justify-between">
                    <div class="absolute top-4 right-4 w-10 h-10 rounded-full bg-cyberpink/10 flex items-center justify-center text-cyberpink group-hover:bg-cyberpink group-hover:text-white transition-all">
                        <i class="fa-solid fa-bomb text-lg"></i>
                    </div>
                    <div>
                        <svg viewBox="0 0 300 120" preserveAspectRatio="xMidYMid slice" class="w-full h-28 rounded-xl mb-4" xmlns="http://www.w3.org/2000/svg" role="img" aria-label="Сапёр"><defs><linearGradient id="g1" x1="0" y1="0" x2="1" y2="1"><stop offset="0" stop-color="#2a0518"/><stop offset="1" stop-color="#0a0a12"/></linearGradient></defs><rect width="300" height="120" fill="url(#g1)"/><rect x="28" y="13" width="34" height="28" rx="6" fill="#1a1030" stroke="#ff007f" stroke-opacity=".5"/><rect x="70" y="13" width="34" height="28" rx="6" fill="#1a1030" stroke="#ff007f" stroke-opacity=".5"/><polygon points="87,18 96,27 87,36 78,27" fill="#00ffcc"/><rect x="112" y="13" width="34" height="28" rx="6" fill="#1a1030" stroke="#ff007f" stroke-opacity=".5"/><rect x="154" y="13" width="34" height="28" rx="6" fill="#1a1030" stroke="#ff007f" stroke-opacity=".5"/><rect x="196" y="13" width="34" height="28" rx="6" fill="#1a1030" stroke="#ff007f" stroke-opacity=".5"/><rect x="238" y="13" width="34" height="28" rx="6" fill="#1a1030" stroke="#ff007f" stroke-opacity=".5"/><polygon points="255,18 264,27 255,36 246,27" fill="#00ffcc"/><rect x="28" y="47" width="34" height="28" rx="6" fill="#1a1030" stroke="#ff007f" stroke-opacity=".5"/><rect x="70" y="47" width="34" height="28" rx="6" fill="#1a1030" stroke="#ff007f" stroke-opacity=".5"/><circle cx="87" cy="62" r="10" fill="#e2e8f0"/><path d="M92 54 l5 -6" stroke="#ff007f" stroke-width="3"/><rect x="112" y="47" width="34" height="28" rx="6" fill="#1a1030" stroke="#ff007f" stroke-opacity=".5"/><rect x="154" y="47" width="34" height="28" rx="6" fill="#1a1030" stroke="#ff007f" stroke-opacity=".5"/><polygon points="171,52 180,61 171,70 162,61" fill="#00ffcc"/><rect x="196" y="47" width="34" height="28" rx="6" fill="#1a1030" stroke="#ff007f" stroke-opacity=".5"/><rect x="238" y="47" width="34" height="28" rx="6" fill="#1a1030" stroke="#ff007f" stroke-opacity=".5"/><rect x="28" y="81" width="34" height="28" rx="6" fill="#1a1030" stroke="#ff007f" stroke-opacity=".5"/><polygon points="45,86 54,95 45,104 36,95" fill="#00ffcc"/><rect x="70" y="81" width="34" height="28" rx="6" fill="#1a1030" stroke="#ff007f" stroke-opacity=".5"/><rect x="112" y="81" width="34" height="28" rx="6" fill="#1a1030" stroke="#ff007f" stroke-opacity=".5"/><rect x="154" y="81" width="34" height="28" rx="6" fill="#1a1030" stroke="#ff007f" stroke-opacity=".5"/><rect x="196" y="81" width="34" height="28" rx="6" fill="#1a1030" stroke="#ff007f" stroke-opacity=".5"/><polygon points="213,86 222,95 213,104 204,95" fill="#00ffcc"/><rect x="238" y="81" width="34" height="28" rx="6" fill="#1a1030" stroke="#ff007f" stroke-opacity=".5"/></svg>
                        <h3 class="font-orbitron font-bold text-xl text-white mb-2 group-hover:text-cyberpink transition-colors">Сапёр (Mines)</h3>
                        <p class="text-slate-400 text-sm mb-6">Избегайте мин, открывайте кристаллы и увеличивайте множитель выигрыша.</p>
                    </div>
                    <button class="w-full bg-cyberpink/10 hover:bg-cyberpink text-cyberpink hover:text-white font-orbitron font-bold py-2.5 rounded-xl border border-cyberpink/40 transition-all text-sm tracking-wider">
                        ИГРАТЬ СЕЙЧАС
                    </button>
                </div>

                <!-- More / Less Card (High/Low Cards) -->
                <div onclick="switchGame('moreless')" class="group relative bg-cybercard rounded-2xl p-6 border border-emerald-500/30 hover:border-emerald-500 transition-all duration-300 hover:shadow-[0_0_25px_rgba(16,185,129,0.4)] cursor-pointer flex flex-col justify-between">
                    <div class="absolute top-4 right-4 w-10 h-10 rounded-full bg-emerald-500/10 flex items-center justify-center text-emerald-400 group-hover:bg-emerald-500 group-hover:text-cyberdark transition-all">
                        <i class="fa-solid fa-clone text-lg"></i>
                    </div>
                    <div>
                        <svg viewBox="0 0 300 120" preserveAspectRatio="xMidYMid slice" class="w-full h-28 rounded-xl mb-4" xmlns="http://www.w3.org/2000/svg" role="img" aria-label="Больше или меньше"><defs><linearGradient id="g2" x1="0" y1="0" x2="1" y2="1"><stop offset="0" stop-color="#032a1f"/><stop offset="1" stop-color="#0a0a12"/></linearGradient></defs><rect width="300" height="120" fill="url(#g2)"/><polygon points="60,50 100,50 80,18" fill="#10b981"/><polygon points="200,70 240,70 220,102" fill="#ff007f"/><rect x="115" y="16" width="70" height="88" rx="10" fill="#121324" stroke="#10b981" stroke-width="2"/><text x="150" y="76" text-anchor="middle" font-size="44" font-family="Orbitron,sans-serif" font-weight="900" fill="#fff">?</text></svg>
                        <h3 class="font-orbitron font-bold text-xl text-white mb-2 group-hover:text-emerald-400 transition-colors">Больше / Меньше (Карты)</h3>
                        <p class="text-slate-400 text-sm mb-6">Угадайте, будет ли следующая открытая карта старше или младше текущей.</p>
                    </div>
                    <button class="w-full bg-emerald-500/10 hover:bg-emerald-500 text-emerald-400 hover:text-cyberdark font-orbitron font-bold py-2.5 rounded-xl border border-emerald-500/40 transition-all text-sm tracking-wider">
                        ИГРАТЬ СЕЙЧАС
                    </button>
                </div>

                <!-- Blackjack Card -->
                <div onclick="switchGame('blackjack')" class="group relative bg-cybercard rounded-2xl p-6 border border-purple-500/30 hover:border-purple-500 transition-all duration-300 hover:shadow-[0_0_25px_rgba(157,0,255,0.4)] cursor-pointer flex flex-col justify-between">
                    <div class="absolute top-4 right-4 w-10 h-10 rounded-full bg-purple-500/10 flex items-center justify-center text-purple-400 group-hover:bg-purple-500 group-hover:text-white transition-all">
                        <i class="fa-solid fa-diamond text-lg"></i>
                    </div>
                    <div>
                        <svg viewBox="0 0 300 120" preserveAspectRatio="xMidYMid slice" class="w-full h-28 rounded-xl mb-4" xmlns="http://www.w3.org/2000/svg" role="img" aria-label="Блэкджек"><defs><linearGradient id="g3" x1="0" y1="0" x2="1" y2="1"><stop offset="0" stop-color="#1d0636"/><stop offset="1" stop-color="#0a0a12"/></linearGradient></defs><rect width="300" height="120" fill="url(#g3)"/><g transform="rotate(-12 130 100)"><rect x="100" y="18" width="60" height="84" rx="8" fill="#fff"/><text x="108" y="40" font-size="20" font-family="Orbitron,sans-serif" font-weight="900" fill="#111">A</text><text x="130" y="84" text-anchor="middle" font-size="34" fill="#111">♠</text></g><g transform="rotate(10 170 100)"><rect x="140" y="18" width="60" height="84" rx="8" fill="#fff"/><text x="148" y="40" font-size="20" font-family="Orbitron,sans-serif" font-weight="900" fill="#e11d48">K</text><text x="170" y="84" text-anchor="middle" font-size="34" fill="#e11d48">♥</text></g></svg>
                        <h3 class="font-orbitron font-bold text-xl text-white mb-2 group-hover:text-purple-400 transition-colors">Блэкджек 21</h3>
                        <p class="text-slate-400 text-sm mb-6">Обыграйте цифрового дилера, набрав ровно 21 очко или ближе к нему.</p>
                    </div>
                    <button class="w-full bg-purple-500/10 hover:bg-purple-500 text-purple-300 hover:text-white font-orbitron font-bold py-2.5 rounded-xl border border-purple-500/40 transition-all text-sm tracking-wider">
                        ИГРАТЬ СЕЙЧАС
                    </button>
                </div>

                <!-- Holdem Card -->
                <div onclick="switchGame('holdem')" class="group relative bg-cybercard rounded-2xl p-6 border border-amber-500/30 hover:border-amber-500 transition-all duration-300 hover:shadow-[0_0_25px_rgba(245,158,11,0.4)] cursor-pointer flex flex-col justify-between">
                    <div class="absolute top-4 right-4 w-10 h-10 rounded-full bg-amber-500/10 flex items-center justify-center text-amber-400 group-hover:bg-amber-500 group-hover:text-cyberdark transition-all">
                        <i class="fa-solid fa-hand-holding-dollar text-lg"></i>
                    </div>
                    <div>
                        <svg viewBox="0 0 300 120" preserveAspectRatio="xMidYMid slice" class="w-full h-28 rounded-xl mb-4" xmlns="http://www.w3.org/2000/svg" role="img" aria-label="Холдем покер"><defs><linearGradient id="g4" x1="0" y1="0" x2="1" y2="1"><stop offset="0" stop-color="#3a1c02"/><stop offset="1" stop-color="#0a0a12"/></linearGradient></defs><rect width="300" height="120" fill="url(#g4)"/><g transform="rotate(0 48 100)"><rect x="18" y="30" width="46" height="64" rx="8" fill="#fff"/><text x="26" y="50" font-size="14" font-family="Orbitron,sans-serif" font-weight="900" fill="#e11d48">10</text><text x="41" y="86" text-anchor="middle" font-size="24" fill="#e11d48">♦</text></g><g transform="rotate(0 102 100)"><rect x="72" y="30" width="46" height="64" rx="8" fill="#fff"/><text x="80" y="50" font-size="14" font-family="Orbitron,sans-serif" font-weight="900" fill="#111">J</text><text x="95" y="86" text-anchor="middle" font-size="24" fill="#111">♠</text></g><g transform="rotate(0 156 100)"><rect x="126" y="30" width="46" height="64" rx="8" fill="#fff"/><text x="134" y="50" font-size="14" font-family="Orbitron,sans-serif" font-weight="900" fill="#e11d48">Q</text><text x="149" y="86" text-anchor="middle" font-size="24" fill="#e11d48">♥</text></g><g transform="rotate(0 210 100)"><rect x="180" y="30" width="46" height="64" rx="8" fill="#fff"/><text x="188" y="50" font-size="14" font-family="Orbitron,sans-serif" font-weight="900" fill="#111">K</text><text x="203" y="86" text-anchor="middle" font-size="24" fill="#111">♣</text></g><g transform="rotate(0 264 100)"><rect x="234" y="30" width="46" height="64" rx="8" fill="#fff"/><text x="242" y="50" font-size="14" font-family="Orbitron,sans-serif" font-weight="900" fill="#111">A</text><text x="257" y="86" text-anchor="middle" font-size="24" fill="#111">♠</text></g><circle cx="60" cy="108" r="8" fill="#f59e0b"/><circle cx="80" cy="108" r="8" fill="#ff007f"/><circle cx="100" cy="108" r="8" fill="#00ffcc"/></svg>
                        <h3 class="font-orbitron font-bold text-xl text-white mb-2 group-hover:text-amber-400 transition-colors">Казино Холдем</h3>
                        <p class="text-slate-400 text-sm mb-6">Классический техасский покер против дилера с сильными комбинациями.</p>
                    </div>
                    <button class="w-full bg-amber-500/10 hover:bg-amber-500 text-amber-400 hover:text-cyberdark font-orbitron font-bold py-2.5 rounded-xl border border-amber-500/40 transition-all text-sm tracking-wider">
                        ИГРАТЬ СЕЙЧАС
                    </button>
                </div>

                <!-- Roulette Card -->
                <div onclick="switchGame('roulette')" class="group relative bg-cybercard rounded-2xl p-6 border border-sky-400/30 hover:border-sky-400 transition-all duration-300 hover:shadow-[0_0_25px_rgba(56,189,248,0.4)] cursor-pointer flex flex-col justify-between">
                    <div>
                        <svg viewBox="0 0 300 120" preserveAspectRatio="xMidYMid slice" class="w-full h-28 rounded-xl mb-4" xmlns="http://www.w3.org/2000/svg" role="img" aria-label="Рулетка"><rect width="300" height="120" fill="#06242a"/><circle cx="150" cy="60" r="52" fill="#121324" stroke="#38bdf8" stroke-width="3"/><circle cx="150" cy="60" r="38" fill="none" stroke="#ff007f" stroke-width="14" stroke-dasharray="12 12"/><circle cx="150" cy="60" r="38" fill="none" stroke="#0a0a12" stroke-width="14" stroke-dasharray="12 12" stroke-dashoffset="12" opacity=".9"/><circle cx="150" cy="60" r="18" fill="#0a0a12" stroke="#38bdf8" stroke-width="2"/><circle cx="150" cy="20" r="5" fill="#fff"/></svg>
                        <h3 class="font-orbitron font-bold text-xl text-white mb-2 group-hover:text-sky-400 transition-colors">Неон Рулетка</h3>
                        <p class="text-slate-400 text-sm mb-6">Европейская рулетка: ставьте на цвет, чёт/нечёт, половину или конкретное число (x36).</p>
                    </div>
                    <button class="w-full bg-sky-400/10 hover:bg-sky-400 text-sky-400 hover:text-cyberdark font-orbitron font-bold py-2.5 rounded-xl border border-sky-400/40 transition-all text-sm tracking-wider">
                        ИГРАТЬ СЕЙЧАС
                    </button>
                </div>
            </div>
        </div>

        <!-- SLOTS GAME -->
        <div id="game-slots" class="hidden space-y-6">
            <div class="flex items-center justify-between bg-cybercard p-4 rounded-xl border border-cyberneon/30">
                <button onclick="returnToLobby()" class="flex items-center gap-2 text-cyberneon hover:text-white font-orbitron font-semibold text-sm transition-colors">
                    <i class="fa-solid fa-arrow-left"></i> НАЗАД В ЛОББИ
                </button>
                <h2 class="font-orbitron text-xl font-bold text-white"><span class="text-cyberneon">СЛОТЫ</span> НЕОНА</h2>
                <div class="text-sm font-semibold text-slate-400">Ставка: <span id="slot-bet-val" class="text-white font-orbitron">$10</span></div>
            </div>

            <div class="bg-cybercard rounded-3xl p-6 lg:p-10 border border-cyberneon/50 shadow-[0_0_30px_rgba(0,255,204,0.15)] max-w-3xl mx-auto flex flex-col items-center gap-8">
                <div class="bg-cyberdark p-6 rounded-2xl border-2 border-cyberneon flex gap-4 justify-center items-center shadow-[inset_0_0_20px_rgba(0,255,204,0.3)] w-full max-w-md">
                    <div id="reel-1" class="w-24 h-32 bg-slate-900 rounded-xl flex items-center justify-center text-4xl border border-cyberneon/40 shadow-inner">💎</div>
                    <div id="reel-2" class="w-24 h-32 bg-slate-900 rounded-xl flex items-center justify-center text-4xl border border-cyberneon/40 shadow-inner">⚡</div>
                    <div id="reel-3" class="w-24 h-32 bg-slate-900 rounded-xl flex items-center justify-center text-4xl border border-cyberneon/40 shadow-inner">🔥</div>
                </div>

                <div id="slot-message" class="font-orbitron text-lg font-bold text-cyberneon h-8 flex items-center justify-center">
                    Крутите барабан для выигрыша!
                </div>

                <div class="w-full flex flex-col sm:flex-row items-center justify-between gap-4 bg-slate-900/60 p-4 rounded-xl border border-slate-800">
                    <div class="flex items-center gap-3">
                        <span class="text-sm text-slate-400 font-semibold uppercase">Ставка:</span>
                        <button onclick="changeSlotBet(-10)" class="w-9 h-9 rounded-lg bg-cybercard hover:bg-cyberneon/20 border border-cyberneon/30 text-cyberneon font-bold">-</button>
                        <span id="slot-bet" class="font-orbitron font-bold text-lg text-white w-12 text-center">10</span>
                        <button onclick="changeSlotBet(10)" class="w-9 h-9 rounded-lg bg-cybercard hover:bg-cyberneon/20 border border-cyberneon/30 text-cyberneon font-bold">+</button>
                    </div>
                    <button id="spin-btn" onclick="spinSlots()" class="w-full sm:w-auto px-8 py-3 bg-gradient-to-r from-cyberneon to-blue-600 hover:from-cyan-400 hover:to-blue-500 text-cyberdark font-orbitron font-black text-lg rounded-xl shadow-[0_0_20px_rgba(0,255,204,0.5)] transition-all active:scale-95">
                        КРУТИТЬ
                    </button>
                </div>
            </div>
        </div>

        <!-- MINES GAME -->
        <div id="game-mines" class="hidden space-y-6">
            <div class="flex items-center justify-between bg-cybercard p-4 rounded-xl border border-cyberpink/30">
                <button onclick="returnToLobby()" class="flex items-center gap-2 text-cyberpink hover:text-white font-orbitron font-semibold text-sm transition-colors">
                    <i class="fa-solid fa-arrow-left"></i> НАЗАД В ЛОББИ
                </button>
                <h2 class="font-orbitron text-xl font-bold text-white">САПЁР (<span class="text-cyberpink">MINES</span>)</h2>
                <div class="text-sm font-semibold text-slate-400">Множитель: <span id="mines-multiplier" class="text-cyberpink font-orbitron font-bold">1.00x</span></div>
            </div>

            <div class="bg-cybercard rounded-3xl p-6 lg:p-8 border border-cyberpink/50 shadow-[0_0_30px_rgba(255,0,127,0.15)] max-w-4xl mx-auto grid grid-cols-1 lg:grid-cols-3 gap-8">
                <!-- Sidebar Controls -->
                <div class="bg-cyberdark p-6 rounded-2xl border border-slate-800 flex flex-col justify-between gap-6">
                    <div class="space-y-4">
                        <div>
                            <label class="block text-xs uppercase text-slate-400 font-semibold mb-2">Ставка ($)</label>
                            <input type="number" id="mines-bet" value="20" min="5" step="5" class="w-full bg-slate-900 border border-slate-700 rounded-xl px-4 py-2.5 text-white font-orbitron focus:border-cyberpink outline-none">
                        </div>
                        <div>
                            <label class="block text-xs uppercase text-slate-400 font-semibold mb-2">Количество мин (1-24)</label>
                            <input type="text" inputmode="numeric" maxlength="2" oninput="cleanMineCount(false)" onblur="cleanMineCount(true)" id="mines-count" value="3" class="w-full bg-slate-900 border border-slate-700 rounded-xl px-4 py-2.5 text-white font-orbitron focus:border-cyberpink outline-none">
                        </div>
                    </div>

                    <div class="space-y-3">
                        <button id="mines-start-btn" onclick="startMinesGame()" class="w-full py-3 bg-gradient-to-r from-cyberpink to-purple-600 hover:from-pink-600 hover:to-purple-700 text-white font-orbitron font-bold rounded-xl shadow-[0_0_15px_rgba(255,0,127,0.4)] transition-all">
                            НАЧАТЬ ИГРУ
                        </button>
                        <button id="mines-cashout-btn" onclick="cashoutMines()" disabled class="w-full py-3 bg-emerald-600 hover:bg-emerald-500 disabled:bg-slate-800 disabled:text-slate-500 text-white font-orbitron font-bold rounded-xl transition-all shadow-lg">
                            ЗАБРАТЬ <span id="cashout-amount">$0</span>
                        </button>
                    </div>
                </div>

                <!-- Mines Grid -->
                <div class="lg:col-span-2 flex flex-col items-center justify-center">
                    <div id="mines-grid" class="grid grid-cols-5 gap-3 w-full max-w-md aspect-square">
                        <!-- Generated via JS -->
                    </div>
                </div>
            </div>
        </div>

        <!-- MORE / LESS CARD GAME -->
        <div id="game-moreless" class="hidden space-y-6">
            <div class="flex items-center justify-between bg-cybercard p-4 rounded-xl border border-emerald-500/30">
                <button onclick="returnToLobby()" class="flex items-center gap-2 text-emerald-400 hover:text-white font-orbitron font-semibold text-sm transition-colors">
                    <i class="fa-solid fa-arrow-left"></i> НАЗАД В ЛОББИ
                </button>
                <h2 class="font-orbitron text-xl font-bold text-white">БОЛЬШЕ / <span class="text-emerald-400">МЕНЬШЕ (КАРТЫ)</span></h2>
                <div class="text-sm font-semibold text-slate-400">Серия побед: <span id="ml-streak" class="text-emerald-400 font-orbitron font-bold">0</span></div>
            </div>

            <div class="bg-cybercard rounded-3xl p-6 lg:p-10 border border-emerald-500/50 shadow-[0_0_30px_rgba(16,185,129,0.15)] max-w-3xl mx-auto space-y-8">
                <!-- Card Display Area -->
                <div class="bg-cyberdark p-8 rounded-2xl border-2 border-emerald-500/40 text-center relative overflow-hidden flex flex-col items-center justify-center gap-4">
                    <div class="absolute inset-0 bg-emerald-500/5 pointer-events-none"></div>
                    <div class="text-xs uppercase tracking-widest text-slate-400 font-semibold">Текущая карта на столе</div>
                    <div id="ml-card-display" class="w-32 h-44 bg-slate-900 border-2 border-emerald-400 rounded-2xl flex flex-col items-center justify-center shadow-[0_0_20px_rgba(16,185,129,0.4)] transition-all">
                        <span id="ml-card-val" class="text-4xl font-black font-orbitron text-white">10</span>
                        <span id="ml-card-suit" class="text-4xl mt-2 text-emerald-400">♠</span>
                    </div>
                    <div id="ml-status-text" class="font-orbitron text-sm font-semibold text-slate-300">Сделайте ставку и угадайте следующую карту</div>
                </div>

                <!-- Stake & Actions -->
                <div class="grid grid-cols-1 sm:grid-cols-3 gap-4 items-center bg-slate-900/60 p-6 rounded-2xl border border-slate-800">
                    <div>
                        <label class="block text-xs uppercase text-slate-400 font-semibold mb-2">Ставка ($)</label>
                        <input type="number" id="ml-bet-input" value="25" min="5" class="w-full bg-slate-900 border border-slate-700 rounded-xl px-4 py-3 text-white font-orbitron focus:border-emerald-500 outline-none text-center">
                    </div>
                    <button onclick="playCardHighLow('lower')" class="py-4 bg-gradient-to-r from-cyan-600 to-blue-600 hover:from-cyan-500 hover:to-blue-500 text-white font-orbitron font-bold rounded-xl shadow-[0_0_15px_rgba(16,185,129,0.3)] transition-all flex items-center justify-center gap-2">
                        <i class="fa-solid fa-arrow-down"></i> МЕНЬШЕ (Младше)
                    </button>
                    <button onclick="playCardHighLow('higher')" class="py-4 bg-gradient-to-r from-emerald-600 to-teal-500 hover:from-emerald-500 hover:to-teal-400 text-white font-orbitron font-bold rounded-xl shadow-[0_0_15px_rgba(16,185,129,0.3)] transition-all flex items-center justify-center gap-2">
                        <i class="fa-solid fa-arrow-up"></i> БОЛЬШЕ (Старше)
                    </button>
                </div>
            </div>
        </div>

        <!-- BLACKJACK GAME -->
        <div id="game-blackjack" class="hidden space-y-6">
            <div class="flex items-center justify-between bg-cybercard p-4 rounded-xl border border-purple-500/30">
                <button onclick="returnToLobby()" class="flex items-center gap-2 text-purple-400 hover:text-white font-orbitron font-semibold text-sm transition-colors">
                    <i class="fa-solid fa-arrow-left"></i> НАЗАД В ЛОББИ
                </button>
                <h2 class="font-orbitron text-xl font-bold text-white">БЛЭКДЖЕК <span class="text-purple-400">21</span></h2>
                <div class="text-sm font-semibold text-slate-400">Ставка: <span id="bj-bet-display" class="text-white font-orbitron">$50</span></div>
            </div>

            <div class="bg-cybercard rounded-3xl p-6 lg:p-8 border border-purple-500/50 shadow-[0_0_30px_rgba(157,0,255,0.15)] max-w-3xl mx-auto space-y-8">
                <div class="bg-cyberdark/60 p-5 rounded-2xl border border-slate-800 text-center space-y-3">
                    <div class="flex items-center justify-between text-xs uppercase tracking-wider text-slate-400 font-semibold">
                        <span>Рука дилера</span>
                        <span id="dealer-score" class="font-orbitron text-white">Очки: ?</span>
                    </div>
                    <div id="dealer-cards" class="flex justify-center gap-3 min-h-[100px] items-center"></div>
                </div>

                <div id="bj-message" class="text-center font-orbitron text-lg font-bold text-purple-400">
                    Сделайте ставку и начните раздачу
                </div>

                <div class="bg-cyberdark/60 p-5 rounded-2xl border border-slate-800 text-center space-y-3">
                    <div class="flex items-center justify-between text-xs uppercase tracking-wider text-slate-400 font-semibold">
                        <span>Ваша рука</span>
                        <span id="player-score" class="font-orbitron text-white">Очки: 0</span>
                    </div>
                    <div id="player-cards" class="flex justify-center gap-3 min-h-[100px] items-center"></div>
                </div>

                <div class="flex flex-col sm:flex-row items-center justify-between gap-4 bg-slate-900/80 p-4 rounded-xl border border-slate-800">
                    <div id="bj-bet-controls" class="flex items-center gap-3">
                        <span class="text-sm text-slate-400 font-semibold uppercase">Ставка:</span>
                        <input type="number" id="bj-bet-input" value="50" min="10" class="w-24 bg-slate-900 border border-slate-700 rounded-xl px-3 py-2 text-white font-orbitron focus:border-purple-500 outline-none text-center">
                        <button onclick="startBlackjack()" class="px-6 py-2.5 bg-purple-600 hover:bg-purple-500 text-white font-orbitron font-bold rounded-xl transition-all shadow-[0_0_15px_rgba(157,0,255,0.4)]">
                            РАЗДАТЬ
                        </button>
                    </div>

                    <div id="bj-action-controls" class="hidden flex flex-wrap gap-2 w-full sm:w-auto">
                        <button onclick="bjHit()" class="px-4 py-2.5 bg-cyberneon hover:bg-cyan-400 text-cyberdark font-orbitron font-bold rounded-xl transition-all shadow-[0_0_15px_rgba(0,255,204,0.4)]">
                            ЕЩЁ
                        </button>
                        <button onclick="bjStand()" class="px-4 py-2.5 bg-cyberpink hover:bg-pink-600 text-white font-orbitron font-bold rounded-xl transition-all shadow-[0_0_15px_rgba(255,0,127,0.4)]">
                            ХВАТИТ
                        </button>
                        <button id="bj-double-btn" onclick="bjDouble()" class="px-4 py-2.5 bg-amber-500 hover:bg-amber-400 text-cyberdark font-orbitron font-bold rounded-xl transition-all shadow-lg">
                            УДВОИТЬ (2x)
                        </button>
                        <button id="bj-split-btn" onclick="bjSplit()" class="hidden px-4 py-2.5 bg-blue-600 hover:bg-blue-500 text-white font-orbitron font-bold rounded-xl transition-all shadow-lg">
                            СПЛИТ
                        </button>
                    </div>
                </div>
            </div>
        </div>

        <!-- HOLDEM POKER GAME -->
        <div id="game-holdem" class="hidden space-y-6">
            <div class="flex items-center justify-between bg-cybercard p-4 rounded-xl border border-amber-500/30">
                <button onclick="returnToLobby()" class="flex items-center gap-2 text-amber-400 hover:text-white font-orbitron font-semibold text-sm transition-colors">
                    <i class="fa-solid fa-arrow-left"></i> НАЗАД В ЛОББИ
                </button>
                <h2 class="font-orbitron text-xl font-bold text-white">КАЗИНО <span class="text-amber-400">ХОЛДЕМ</span></h2>
                <div class="text-sm font-semibold text-slate-400">Банк: <span id="holdem-pot" class="text-white font-orbitron">$0</span></div>
            </div>

            <div class="bg-cybercard rounded-3xl p-6 lg:p-8 border border-amber-500/50 shadow-[0_0_30px_rgba(245,158,11,0.15)] max-w-4xl mx-auto space-y-6">
                <div class="bg-cyberdark/60 p-4 rounded-2xl border border-slate-800 text-center space-y-2">
                    <div class="text-xs uppercase tracking-wider text-slate-400 font-semibold">Карты дилера (<span id="holdem-dealer-desc">Ожидание</span>)</div>
                    <div id="holdem-dealer-cards" class="flex justify-center gap-2 min-h-[90px] items-center"></div>
                </div>

                <div class="bg-cyberdark p-5 rounded-2xl border border-amber-500/30 text-center space-y-2">
                    <div class="text-xs uppercase tracking-wider text-amber-400 font-semibold">Общие карты стола</div>
                    <div id="holdem-community-cards" class="flex justify-center gap-2 min-h-[90px] items-center">
                        <span class="text-slate-500 font-orbitron text-sm">Карты появятся на флопе</span>
                    </div>
                </div>

                <div class="bg-cyberdark/60 p-4 rounded-2xl border border-slate-800 text-center space-y-2">
                    <div class="text-xs uppercase tracking-wider text-slate-400 font-semibold">Ваши карты (<span id="holdem-player-desc">Ожидание</span>)</div>
                    <div id="holdem-player-cards" class="flex justify-center gap-2 min-h-[90px] items-center"></div>
                </div>

                <div id="holdem-message" class="text-center font-orbitron text-base font-bold text-amber-400 h-6">
                    Сделайте ставку Ante и Play для начала игры
                </div>

                <div class="flex flex-col sm:flex-row items-center justify-between gap-4 bg-slate-900/80 p-4 rounded-xl border border-slate-800">
                    <div id="holdem-bet-controls" class="flex items-center gap-3 w-full sm:w-auto">
                        <span class="text-sm text-slate-400 font-semibold uppercase">Ante:</span>
                        <input type="number" id="holdem-bet-input" value="30" min="10" class="w-24 bg-slate-900 border border-slate-700 rounded-xl px-3 py-2 text-white font-orbitron focus:border-amber-500 outline-none text-center">
                        <button onclick="startHoldem()" class="flex-1 sm:flex-none px-6 py-2.5 bg-amber-500 hover:bg-amber-400 text-cyberdark font-orbitron font-bold rounded-xl transition-all shadow-[0_0_15px_rgba(245,158,11,0.4)]">
                            РАЗДАТЬ
                        </button>
                    </div>

                    <div id="holdem-action-controls" class="hidden flex gap-3 w-full sm:w-auto">
                        <button onclick="holdemFold()" class="flex-1 sm:flex-none px-6 py-2.5 bg-red-600 hover:bg-red-500 text-white font-orbitron font-bold rounded-xl transition-all shadow-lg">
                            ПАС (FOLD)
                        </button>
                        <button onclick="holdemCall()" class="flex-1 sm:flex-none px-6 py-2.5 bg-emerald-600 hover:bg-emerald-500 text-white font-orbitron font-bold rounded-xl transition-all shadow-lg">
                            КОЛЛ (PLAY 2x)
                        </button>
                    </div>
                </div>
            </div>
        </div>

        <!-- ROULETTE GAME -->
        <div id="game-roulette" class="hidden space-y-6">
            <div class="flex items-center justify-between bg-cybercard p-4 rounded-xl border border-sky-400/30">
                <button onclick="returnToLobby()" class="text-sky-400 hover:text-white font-orbitron font-semibold text-sm transition-colors">← НАЗАД В ЛОББИ</button>
                <h2 class="font-orbitron text-xl font-bold text-white"><span class="text-sky-400">НЕОН</span> РУЛЕТКА</h2>
                <div class="w-10"></div>
            </div>
            <div class="grid lg:grid-cols-2 gap-6">
                <div class="bg-cybercard rounded-2xl p-6 border border-sky-400/30 flex flex-col items-center justify-center gap-4">
                    <div id="rl-ball" class="w-40 h-40 rounded-full flex items-center justify-center font-orbitron font-black text-6xl text-white border-4 border-sky-400 bg-slate-900 transition-colors">?</div>
                    <div id="rl-message" class="font-orbitron text-center text-sm text-slate-300 min-h-[2.5rem]">Выберите ставку и крутите</div>
                    <div class="flex flex-wrap gap-1.5 justify-center" id="rl-history"></div>
                </div>
                <div class="bg-cybercard rounded-2xl p-6 border border-sky-400/30 space-y-4">
                    <div class="grid grid-cols-2 gap-2"><button data-bet="red" onclick="rlPick('red')" class="rl-opt py-2.5 rounded-xl border font-orbitron font-bold text-sm border-red-500 text-red-400">КРАСНОЕ x2</button><button data-bet="black" onclick="rlPick('black')" class="rl-opt py-2.5 rounded-xl border font-orbitron font-bold text-sm border-slate-400 text-slate-200">ЧЁРНОЕ x2</button><button data-bet="even" onclick="rlPick('even')" class="rl-opt py-2.5 rounded-xl border font-orbitron font-bold text-sm border-sky-400 text-sky-300">ЧЁТ x2</button><button data-bet="odd" onclick="rlPick('odd')" class="rl-opt py-2.5 rounded-xl border font-orbitron font-bold text-sm border-sky-400 text-sky-300">НЕЧЁТ x2</button><button data-bet="low" onclick="rlPick('low')" class="rl-opt py-2.5 rounded-xl border font-orbitron font-bold text-sm border-sky-400 text-sky-300">1–18 x2</button><button data-bet="high" onclick="rlPick('high')" class="rl-opt py-2.5 rounded-xl border font-orbitron font-bold text-sm border-sky-400 text-sky-300">19–36 x2</button></div>
                    <div class="flex items-center gap-2">
                        <span class="text-sm text-slate-400 whitespace-nowrap">Число 0–36 (x36):</span>
                        <input id="rl-num" type="text" inputmode="numeric" maxlength="2" placeholder="напр. 17" oninput="rlNum()" class="w-full bg-slate-900 border border-slate-700 rounded-xl px-3 py-2 text-white font-orbitron outline-none focus:border-sky-400 text-center">
                    </div>
                    <div>
                        <label class="text-sm text-slate-400">Ставка ($)</label>
                        <input id="rl-bet" type="text" inputmode="numeric" value="25" oninput="this.value=this.value.replace(/\D/g,'').replace(/^0+/,'')" class="w-full bg-slate-900 border border-slate-700 rounded-xl px-4 py-2.5 text-white font-orbitron outline-none focus:border-sky-400 text-center">
                    </div>
                    <div id="rl-picked" class="text-sm text-sky-300 font-orbitron">Ставка на: —</div>
                    <button id="rl-spin" onclick="rlSpin()" class="w-full bg-sky-400 text-cyberdark font-orbitron font-bold py-3 rounded-xl hover:bg-white transition-colors tracking-wider">КРУТИТЬ</button>
                </div>
            </div>
        </div>
    </main>

    <footer class="border-t border-cyberpink/20 bg-cyberdark/90 py-6 text-center text-xs text-slate-500">
        <p>&copy; 2026 Etazh Games Casino. All rights reserved. Smatov Cyberpunk Edition.</p>
    </footer>

    <script>
        let globalBalance = 5000;

        // --- ACCOUNTS (localStorage, virtual money) ---
        const ACC_KEY = 'etazh_accounts_v1', SESSION_KEY = 'etazh_session_v1';
        let currentUser = null;
        function loadAccounts() { try { return JSON.parse(localStorage.getItem(ACC_KEY)) || {}; } catch (e) { return {}; } }
        function saveAccounts(a) { try { localStorage.setItem(ACC_KEY, JSON.stringify(a)); } catch (e) {} }
        async function hashPass(name, pass) {
            const buf = await crypto.subtle.digest('SHA-256', new TextEncoder().encode(name + ':' + pass));
            return Array.from(new Uint8Array(buf)).map(b => b.toString(16).padStart(2, '0')).join('');
        }
        async function doAuth(mode) {
            const name = document.getElementById('auth-name').value.trim().toLowerCase();
            const pass = document.getElementById('auth-pass').value;
            const err = document.getElementById('auth-error');
            if (name.length < 2 || pass.length < 4) { err.innerText = 'Логин 2+, құпиясөз 4+ таңба болуы керек'; return; }
            const accs = loadAccounts();
            const h = await hashPass(name, pass);
            if (mode === 'register') {
                if (accs[name]) { err.innerText = 'Бұл логин бос емес'; return; }
                accs[name] = { hash: h, balance: 5000 };
                saveAccounts(accs);
            } else if (!accs[name] || accs[name].hash !== h) { err.innerText = 'Логин немесе құпиясөз қате'; return; }
            startSession(name);
        }
        function startSession(name) {
            const accs = loadAccounts();
            currentUser = name;
            globalBalance = accs[name].balance;
            try { localStorage.setItem(SESSION_KEY, name); } catch (e) {}
            document.getElementById('user-name').innerText = name;
            document.getElementById('auth-modal').classList.add('hidden');
            document.getElementById('auth-error').innerText = '';
            updateBalanceDisplay();
        }
        function logout() {
            try { localStorage.removeItem(SESSION_KEY); } catch (e) {}
            location.reload();
        }
        function resetBalance() { globalBalance = 5000; updateBalanceDisplay(); }

        function updateBalanceDisplay() {
            document.getElementById('global-balance').innerText = '$' + globalBalance.toLocaleString();
            document.getElementById('reset-btn').classList.toggle('hidden', globalBalance >= 10);
            if (currentUser) {
                const accs = loadAccounts();
                if (accs[currentUser]) { accs[currentUser].balance = globalBalance; saveAccounts(accs); }
            }
        }
        (function autoLogin() {
            try {
                const n = localStorage.getItem(SESSION_KEY);
                if (n && loadAccounts()[n]) startSession(n);
            } catch (e) {}
        })();

        function topUpBalance() {
            globalBalance += 500;
            updateBalanceDisplay();
        }

        function switchGame(gameName) {
            document.getElementById('lobby-view').classList.add('hidden');
            document.getElementById('game-slots').classList.add('hidden');
            document.getElementById('game-mines').classList.add('hidden');
            document.getElementById('game-moreless').classList.add('hidden');
            document.getElementById('game-blackjack').classList.add('hidden');
            document.getElementById('game-holdem').classList.add('hidden');
            document.getElementById('game-roulette').classList.add('hidden');

            document.getElementById('game-' + gameName).classList.remove('hidden');
            window.scrollTo({ top: 0, behavior: 'smooth' });

            if (gameName === 'mines') initMinesGrid();
            if (gameName === 'moreless') initCardHighLow();
        }

        function returnToLobby() {
            document.getElementById('game-slots').classList.add('hidden');
            document.getElementById('game-mines').classList.add('hidden');
            document.getElementById('game-moreless').classList.add('hidden');
            document.getElementById('game-blackjack').classList.add('hidden');
            document.getElementById('game-holdem').classList.add('hidden');
            document.getElementById('game-roulette').classList.add('hidden');
            document.getElementById('lobby-view').classList.remove('hidden');
            window.scrollTo({ top: 0, behavior: 'smooth' });
        }

        // --- SLOTS LOGIC ---
        let slotBet = 10;
        const slotSymbols = ['💎', '⚡', '🔥', '🍒', '7️⃣', '🍀'];

        function changeSlotBet(amount) {
            slotBet = Math.max(10, slotBet + amount);
            document.getElementById('slot-bet').innerText = slotBet;
            document.getElementById('slot-bet-val').innerText = '$' + slotBet;
        }

        function spinSlots() {
            if (globalBalance < slotBet) {
                document.getElementById('slot-message').innerText = 'Недостаточно средств!';
                return;
            }
            globalBalance -= slotBet;
            updateBalanceDisplay();

            const spinBtn = document.getElementById('spin-btn');
            spinBtn.disabled = true;
            document.getElementById('slot-message').innerText = 'Барабаны вращаются...';

            let r1 = document.getElementById('reel-1');
            let r2 = document.getElementById('reel-2');
            let r3 = document.getElementById('reel-3');

            let counter = 0;
            let interval = setInterval(() => {
                r1.innerText = slotSymbols[Math.floor(Math.random() * slotSymbols.length)];
                r2.innerText = slotSymbols[Math.floor(Math.random() * slotSymbols.length)];
                r3.innerText = slotSymbols[Math.floor(Math.random() * slotSymbols.length)];
                counter++;
                if (counter > 15) {
                    clearInterval(interval);
                    finalizeSpin(r1.innerText, r2.innerText, r3.innerText);
                    spinBtn.disabled = false;
                }
            }, 80);
        }

        function finalizeSpin(s1, s2, s3) {
            let msg = document.getElementById('slot-message');
            if (s1 === s2 && s2 === s3) {
                let win = slotBet * 20;
                globalBalance += win;
                msg.innerHTML = `<span class="text-amber-400">ДЖЕКПОТ! Вы выиграли $${win}!</span>`;
            } else if (s1 === s2 || s2 === s3 || s1 === s3) {
                let win = slotBet * 3;
                globalBalance += win;
                msg.innerHTML = `<span class="text-cyberneon">Совпадение! Вы выиграли $${win}!</span>`;
            } else {
                msg.innerHTML = `<span class="text-slate-400">Увы, попробуйте еще раз!</span>`;
            }
            updateBalanceDisplay();
        }

        // --- MINES LOGIC ---
        let minesGameActive = false;
        let minesList = [];
        let revealedCount = 0;
        let currentMinesBet = 20;
        let currentMultiplier = 1.0;

        function initMinesGrid() {
            const grid = document.getElementById('mines-grid');
            grid.innerHTML = '';
            for (let i = 0; i < 25; i++) {
                const cell = document.createElement('div');
                cell.className = 'bg-slate-900 border border-slate-800 rounded-xl flex items-center justify-center text-xl cursor-pointer hover:border-cyberpink transition-all aspect-square';
                cell.dataset.index = i;
                cell.onclick = () => clickMineCell(i);
                grid.appendChild(cell);
            }
        }

        function cleanMineCount(final) {
            const el = document.getElementById('mines-count');
            let v = el.value.replace(/\D/g, '').replace(/^0+/, '');
            if (v !== '') v = String(Math.min(24, parseInt(v, 10)));
            if (final && v === '') v = '1';
            el.value = v;
        }

        function startMinesGame() {
            cleanMineCount(true);
            let inputVal = parseInt(document.getElementById('mines-bet').value);
            currentMinesBet = isNaN(inputVal) || inputVal <= 0 ? 20 : inputVal;
            let mineCount = parseInt(document.getElementById('mines-count').value);
            mineCount = Math.max(1, Math.min(24, isNaN(mineCount) ? 3 : mineCount));

            if (globalBalance < currentMinesBet) {
                alert('Недостаточно средств на балансе!');
                return;
            }

            globalBalance -= currentMinesBet;
            updateBalanceDisplay();

            minesGameActive = true;
            revealedCount = 0;
            currentMultiplier = 1.0;
            document.getElementById('mines-multiplier').innerText = '1.00x';
            document.getElementById('cashout-amount').innerText = '$' + currentMinesBet;
            document.getElementById('mines-cashout-btn').disabled = true;
            document.getElementById('mines-start-btn').innerText = 'ИГРА ИДЁТ...';
            document.getElementById('mines-start-btn').disabled = true;

            minesList = [];
            while(minesList.length < mineCount) {
                let r = Math.floor(Math.random() * 25);
                if(!minesList.includes(r)) minesList.push(r);
            }

            initMinesGrid();
        }

        function clickMineCell(index) {
            if (!minesGameActive) return;
            const grid = document.getElementById('mines-grid');
            const cell = grid.children[index];
            if (cell.classList.contains('revealed') || cell.classList.contains('mine-hit')) return;

            if (minesList.includes(index)) {
                cell.classList.add('bg-red-600/40', 'border-red-500', 'mine-hit');
                cell.innerHTML = '<i class="fa-solid fa-bomb text-red-500"></i>';
                endMinesGame(false);
            } else {
                cell.classList.add('revealed', 'bg-cyberpink/20', 'border-cyberpink');
                cell.innerHTML = '<i class="fa-solid fa-gem text-cyberpink"></i>';
                revealedCount++;
                currentMultiplier = parseFloat((currentMultiplier * 1.22).toFixed(2));
                document.getElementById('mines-multiplier').innerText = currentMultiplier + 'x';
                let totalWin = Math.floor(currentMinesBet * currentMultiplier);
                document.getElementById('cashout-amount').innerText = '$' + totalWin;
                document.getElementById('mines-cashout-btn').disabled = false;
            }
        }

        function cashoutMines() {
            if (!minesGameActive) return;
            let win = Math.floor(currentMinesBet * currentMultiplier);
            globalBalance += win;
            updateBalanceDisplay();
            revealAllMines(true, win);
        }

        function endMinesGame(won) {
            revealAllMines(won, 0);
        }

        function revealAllMines(won, winAmount) {
            const grid = document.getElementById('mines-grid');
            for(let i = 0; i < 25; i++) {
                const cell = grid.children[i];
                if(minesList.includes(i)) {
                    cell.innerHTML = '<i class="fa-solid fa-bomb text-red-500"></i>';
                    cell.classList.add('bg-red-900/40', 'border-red-500');
                }
            }
            minesGameActive = false;
            document.getElementById('mines-start-btn').innerText = 'НАЧАТЬ ИГРУ';
            document.getElementById('mines-start-btn').disabled = false;
            document.getElementById('mines-cashout-btn').disabled = true;

            if (won) {
                alert('Поздравляем! Вы забрали выигрыш: $' + winAmount);
            } else {
                alert('Вы подорвались на мине! Ставка сгорела.');
            }
        }

        // --- MORE / LESS CARD GAME LOGIC ---
        const cardValues = ['2', '3', '4', '5', '6', '7', '8', '9', '10', 'J', 'Q', 'K', 'A'];
        const cardSuits = ['♠', '♣', '♥', '♦'];
        let currentCard = { valIndex: 5, suit: '♠' };
        let cardStreak = 0;

        function getRandomCard() {
            return {
                valIndex: Math.floor(Math.random() * cardValues.length),
                suit: cardSuits[Math.floor(Math.random() * cardSuits.length)]
            };
        }

        function initCardHighLow() {
            currentCard = getRandomCard();
            cardStreak = 0;
            document.getElementById('ml-streak').innerText = cardStreak;
            renderCurrentCard();
            document.getElementById('ml-status-text').innerHTML = 'Сделайте ставку и угадайте следующую карту';
        }

        function renderCurrentCard() {
            const valStr = cardValues[currentCard.valIndex];
            const suitStr = currentCard.suit;
            const isRed = ['♥', '♦'].includes(suitStr);
            
            document.getElementById('ml-card-val').innerText = valStr;
            const suitEl = document.getElementById('ml-card-suit');
            suitEl.innerText = suitStr;
            suitEl.className = `text-4xl mt-2 ${isRed ? 'text-red-500' : 'text-emerald-400'}`;
        }

        function playCardHighLow(choice) {
            let bet = parseInt(document.getElementById('ml-bet-input').value) || 25;
            if (globalBalance < bet) {
                alert('Недостаточно средств!');
                return;
            }

            globalBalance -= bet;
            updateBalanceDisplay();

            let nextCard = getRandomCard();
            currentCard = nextCard;
            renderCurrentCard();

            let oldVal = cardValues.indexOf(cardValues[currentCard.valIndex]); 
            // Simplified comparison logic
            let nextValIndex = nextCard.valIndex;
            // Let's compare relative index values
            let win = false;
            // To ensure fair comparison against previous card state stored securely:
            // Let's track previous before updating
            let prevIndex = cardValues.indexOf(document.getElementById('ml-card-val').innerText);
            
            // Re-evaluating cleanly
            let prevCardObj = currentCard; // wait, let's keep previous card state explicitly
        }

        // Refined High/Low Card State
        let hlCurrentCard = { rank: 6, suit: '♠', name: '7' }; // rank 0 to 12
        const hlRanks = ['2', '3', '4', '5', '6', '7', '8', '9', '10', 'J', 'Q', 'K', 'A'];

        function initCardHighLow() {
            hlCurrentCard = {
                rank: Math.floor(Math.random() * 13),
                suit: cardSuits[Math.floor(Math.random() * 4)],
            };
            cardStreak = 0;
            document.getElementById('ml-streak').innerText = cardStreak;
            renderHlCard();
            document.getElementById('ml-status-text').innerHTML = 'Угадайте: следующая карта будет старше или младше?';
        }

        function renderHlCard() {
            const rankName = hlRanks[hlCurrentCard.rank];
            const suitStr = hlCurrentCard.suit;
            const isRed = ['♥', '♦'].includes(suitStr);
            document.getElementById('ml-card-val').innerText = rankName;
            const suitEl = document.getElementById('ml-card-suit');
            suitEl.innerText = suitStr;
            suitEl.className = `text-4xl mt-2 ${isRed ? 'text-red-500' : 'text-emerald-400'}`;
        }

        function playCardHighLow(guess) {
            let bet = parseInt(document.getElementById('ml-bet-input').value) || 25;
            if (globalBalance < bet) {
                alert('Недостаточно средств!');
                return;
            }

            globalBalance -= bet;
            updateBalanceDisplay();

            let oldRank = hlCurrentCard.rank;
            let nextRank = Math.floor(Math.random() * 13);
            let nextSuit = cardSuits[Math.floor(Math.random() * 4)];

            hlCurrentCard = { rank: nextRank, suit: nextSuit };
            renderHlCard();

            let statusEl = document.getElementById('ml-status-text');
            let win = false;

            if (guess === 'higher') {
                if (nextRank > oldRank) win = true;
            } else {
                if (nextRank < oldRank) win = true;
            }

            if (nextRank === oldRank) {
                // Tie push
                globalBalance += bet;
                statusEl.innerHTML = `<span class="text-amber-400 font-bold">Ничья (Равная карта)! Ставка возвращена.</span>`;
            } else if (win) {
                cardStreak++;
                let payout = Math.floor(bet * 1.9);
                globalBalance += payout;
                statusEl.innerHTML = `<span class="text-emerald-400 font-bold">ПОБЕДА! Вы выиграли $${payout}!</span>`;
            } else {
                cardStreak = 0;
                statusEl.innerHTML = `<span class="text-red-400 font-bold">ПРОИГРЫШ! Карта оказалась ${guess === 'higher' ? 'младше или равна' : 'старше или равна'}.</span>`;
            }
            document.getElementById('ml-streak').innerText = cardStreak;
            updateBalanceDisplay();
        }

        // --- BLACKJACK LOGIC ---
        let bjDeck = [];
        let dealerHand = [];
        let playerHand = [];
        let bjBet = 50;

        function createDeck() {
            const suits = ['♠', '♣', '♥', '♦'];
            const values = ['2', '3', '4', '5', '6', '7', '8', '9', '10', 'J', 'Q', 'K', 'A'];
            let deck = [];
            for(let s of suits) {
                for(let v of values) {
                    deck.push({ suit: s, val: v });
                }
            }
            return deck.sort(() => Math.random() - 0.5);
        }

        function getCardScore(hand) {
            let score = 0;
            let aces = 0;
            for(let card of hand) {
                if(['J', 'Q', 'K'].includes(card.val)) score += 10;
                else if(card.val === 'A') {
                    score += 11;
                    aces++;
                } else score += parseInt(card.val);
            }
            while(score > 21 && aces > 0) {
                score -= 10;
                aces--;
            }
            return score;
        }

        function startBlackjack() {
            bjBet = parseInt(document.getElementById('bj-bet-input').value) || 50;
            if (globalBalance < bjBet) {
                alert('Недостаточно средств!');
                return;
            }
            globalBalance -= bjBet;
            updateBalanceDisplay();

            bjDeck = createDeck();
            dealerHand = [bjDeck.pop(), bjDeck.pop()];
            playerHand = [bjDeck.pop(), bjDeck.pop()];

            renderBlackjack(false);
            document.getElementById('bj-bet-controls').classList.add('hidden');
            document.getElementById('bj-action-controls').classList.remove('hidden');
            document.getElementById('bj-message').innerText = 'Ваш ход: Ещё, Хватит или Удвоить?';

            // Enable double if balance allows
            if (globalBalance >= bjBet) {
                document.getElementById('bj-double-btn').classList.remove('hidden');
            } else {
                document.getElementById('bj-double-btn').classList.add('hidden');
            }

            if(getCardScore(playerHand) === 21) {
                bjStand();
            }
        }

        function renderBlackjack(revealDealer) {
            const dCardsEl = document.getElementById('dealer-cards');
            const pCardsEl = document.getElementById('player-cards');

            dCardsEl.innerHTML = '';
            dealerHand.forEach((card, idx) => {
                const cardDiv = document.createElement('div');
                cardDiv.className = 'w-14 h-20 bg-slate-900 border border-purple-500/50 rounded-lg flex flex-col items-center justify-center font-orbitron font-bold text-white shadow-md';
                if(idx === 0 && !revealDealer) {
                    cardDiv.innerText = '🎴';
                } else {
                    cardDiv.innerHTML = `<span class="text-sm">${card.val}</span><span class="${['♥','♦'].includes(card.suit)?'text-red-500':'text-cyberneon'}">${card.suit}</span>`;
                }
                dCardsEl.appendChild(cardDiv);
            });

            pCardsEl.innerHTML = '';
            playerHand.forEach(card => {
                const cardDiv = document.createElement('div');
                cardDiv.className = 'w-14 h-20 bg-slate-900 border border-purple-500/50 rounded-lg flex flex-col items-center justify-center font-orbitron font-bold text-white shadow-md';
                cardDiv.innerHTML = `<span class="text-sm">${card.val}</span><span class="${['♥','♦'].includes(card.suit)?'text-red-500':'text-cyberneon'}">${card.suit}</span>`;
                pCardsEl.appendChild(cardDiv);
            });

            document.getElementById('player-score').innerText = 'Очки: ' + getCardScore(playerHand);
            document.getElementById('dealer-score').innerText = 'Очки: ' + (revealDealer ? getCardScore(dealerHand) : '?');
            document.getElementById('bj-bet-display').innerText = '$' + bjBet;
        }

        function bjHit() {
            playerHand.push(bjDeck.pop());
            renderBlackjack(false);
            document.getElementById('bj-double-btn').classList.add('hidden'); // hide double after hit
            if(getCardScore(playerHand) > 21) {
                endBlackjack('Перебор! Вы проиграли.');
            }
        }

        function bjDouble() {
            if (globalBalance < bjBet) {
                alert('Недостаточно средств для удвоения!');
                return;
            }
            globalBalance -= bjBet;
            bjBet *= 2;
            updateBalanceDisplay();

            playerHand.push(bjDeck.pop());
            renderBlackjack(false);
            if (getCardScore(playerHand) > 21) {
                endBlackjack('Перебор после удвоения! Вы проиграли.');
            } else {
                bjStand();
            }
        }

        function bjStand() {
            while(getCardScore(dealerHand) < 17) {
                dealerHand.push(bjDeck.pop());
            }
            renderBlackjack(true);

            let pScore = getCardScore(playerHand);
            let dScore = getCardScore(dealerHand);

            if(dScore > 21 || pScore > dScore) {
                globalBalance += bjBet * 2;
                endBlackjack('Победа! Вы выиграли $' + (bjBet * 2));
            } else if(pScore === dScore) {
                globalBalance += bjBet;
                endBlackjack('Ничья (Push)! Ставка возвращена.');
            } else {
                endBlackjack('Дилер выиграл!');
            }
            updateBalanceDisplay();
        }

        function endBlackjack(msg) {
            document.getElementById('bj-message').innerText = msg;
            document.getElementById('bj-bet-controls').classList.remove('hidden');
            document.getElementById('bj-action-controls').classList.add('hidden');
        }

        // --- HOLDEM POKER LOGIC ---
        let holdemPlayer = [];
        let holdemDealer = [];
        let holdemCommunity = [];
        let holdemAnte = 30;

        function startHoldem() {
            holdemAnte = parseInt(document.getElementById('holdem-bet-input').value) || 30;
            if(globalBalance < holdemAnte * 3) {
                alert('Необходимо минимум Ante + Play (3x от ставки)!');
                return;
            }
            globalBalance -= holdemAnte;
            updateBalanceDisplay();

            let deck = createDeck();
            holdemPlayer = [deck.pop(), deck.pop()];
            holdemDealer = [deck.pop(), deck.pop()];
            holdemCommunity = [deck.pop(), deck.pop(), deck.pop(), deck.pop(), deck.pop()];

            renderHoldemCards(false, false);
            document.getElementById('holdem-pot').innerText = '$' + (holdemAnte * 2);
            document.getElementById('holdem-message').innerText = 'Сделайте Колл (2x) или Пас';
            document.getElementById('holdem-bet-controls').classList.add('hidden');
            document.getElementById('holdem-action-controls').classList.remove('hidden');
            document.getElementById('holdem-dealer-desc').innerText = 'Скрыты';
            document.getElementById('holdem-player-desc').innerText = 'Ваша рука';
        }

        function renderHoldemCards(showCommunity, showDealer) {
            const pEl = document.getElementById('holdem-player-cards');
            const dEl = document.getElementById('holdem-dealer-cards');
            const cEl = document.getElementById('holdem-community-cards');

            pEl.innerHTML = '';
            holdemPlayer.forEach(c => {
                pEl.innerHTML += `<div class="w-12 h-16 bg-slate-900 border border-amber-500/40 rounded-lg flex flex-col items-center justify-center font-orbitron font-bold text-white text-xs"><span>${c.val}</span><span class="${['♥','♦'].includes(c.suit)?'text-red-500':'text-amber-400'}">${c.suit}</span></div>`;
            });

            dEl.innerHTML = '';
            holdemDealer.forEach((c, idx) => {
                if(!showDealer && idx > 0) {
                    dEl.innerHTML += `<div class="w-12 h-16 bg-slate-900 border border-amber-500/40 rounded-lg flex items-center justify-center font-orbitron text-white text-xs">🎴</div>`;
                } else {
                    dEl.innerHTML += `<div class="w-12 h-16 bg-slate-900 border border-amber-500/40 rounded-lg flex flex-col items-center justify-center font-orbitron font-bold text-white text-xs"><span>${c.val}</span><span class="${['♥','♦'].includes(c.suit)?'text-red-500':'text-amber-400'}">${c.suit}</span></div>`;
                }
            });

            cEl.innerHTML = '';
            holdemCommunity.forEach((c) => {
                if(!showCommunity) {
                    cEl.innerHTML += `<div class="w-12 h-16 bg-slate-900 border border-amber-500/40 rounded-lg flex items-center justify-center font-orbitron text-white text-xs">🎴</div>`;
                } else {
                    cEl.innerHTML += `<div class="w-12 h-16 bg-slate-900 border border-amber-500/40 rounded-lg flex flex-col items-center justify-center font-orbitron font-bold text-white text-xs"><span>${c.val}</span><span class="${['♥','♦'].includes(c.suit)?'text-red-500':'text-amber-400'}">${c.suit}</span></div>`;
                }
            });
        }

        function holdemFold() {
            document.getElementById('holdem-message').innerText = 'Вы сбросили карты. Ставка Ante проиграна.';
            resetHoldemControls();
        }

        function holdemCall() {
            globalBalance -= holdemAnte * 2;
            updateBalanceDisplay();
            renderHoldemCards(true, true);

            let pRand = Math.random();
            if(pRand > 0.45) {
                let win = holdemAnte * 8;
                globalBalance += win;
                document.getElementById('holdem-message').innerHTML = `<span class="text-amber-400">Победа! Вы выиграли $${win}!</span>`;
                document.getElementById('holdem-dealer-desc').innerText = 'Пара / Старшая карта';
            } else {
                document.getElementById('holdem-message').innerText = 'Дилер собрал старшую комбинацию. Вы проиграли.';
                document.getElementById('holdem-dealer-desc').innerText = 'Сильный Фулл-Хаус';
            }
            updateBalanceDisplay();
            resetHoldemControls();
        }

        function resetHoldemControls() {
            document.getElementById('holdem-bet-controls').classList.remove('hidden');
            document.getElementById('holdem-action-controls').classList.add('hidden');
        }


        // --- ROULETTE LOGIC ---
        const RL_RED = [1,3,5,7,9,12,14,16,18,19,21,23,25,27,30,32,34,36];
        const RL_LABEL = {red:'Красное', black:'Чёрное', even:'Чёт', odd:'Нечёт', low:'1–18', high:'19–36'};
        let rlChoice = null, rlBusy = false, rlHist = [];
        function rlColor(n) { return n === 0 ? 'green' : (RL_RED.includes(n) ? 'red' : 'black'); }
        function rlBgClass(n) { return {green:'bg-emerald-600', red:'bg-red-600', black:'bg-slate-700'}[rlColor(n)]; }
        function rlMark() {
            document.querySelectorAll('.rl-opt').forEach(b => b.classList.toggle('bg-sky-400/30', b.dataset.bet === rlChoice));
            document.getElementById('rl-picked').innerText = 'Ставка на: ' + (rlChoice === null ? '—' : (RL_LABEL[rlChoice] || 'число ' + rlChoice.slice(1)));
        }
        function rlPick(k) { rlChoice = k; document.getElementById('rl-num').value = ''; rlMark(); }
        function rlNum() {
            const el = document.getElementById('rl-num');
            let v = el.value.replace(/\D/g, '').replace(/^0+(?=\d)/, '');
            if (v !== '') v = String(Math.min(36, parseInt(v, 10)));
            el.value = v;
            rlChoice = v === '' ? null : 'n' + v;
            rlMark();
        }
        function rlWin(n, c) {
            if (c[0] === 'n') return n === parseInt(c.slice(1), 10) ? 36 : 0;
            if (n === 0) return 0;
            const ok = {red: RL_RED.includes(n), black: !RL_RED.includes(n), even: n % 2 === 0, odd: n % 2 === 1, low: n <= 18, high: n >= 19}[c];
            return ok ? 2 : 0;
        }
        function rlSpin() {
            if (rlBusy) return;
            const msg = document.getElementById('rl-message');
            const bet = parseInt(document.getElementById('rl-bet').value, 10);
            if (rlChoice === null) { msg.innerText = 'Сначала выберите ставку!'; return; }
            if (isNaN(bet) || bet < 1) { msg.innerText = 'Введите ставку от $1'; return; }
            if (bet > globalBalance) { msg.innerText = 'Недостаточно средств!'; return; }
            rlBusy = true;
            document.getElementById('rl-spin').disabled = true;
            globalBalance -= bet; updateBalanceDisplay();
            const ball = document.getElementById('rl-ball');
            msg.innerText = 'Крутим...';
            const result = Math.floor(Math.random() * 37);
            let ticks = 0;
            const t = setInterval(() => {
                const r = Math.floor(Math.random() * 37);
                ball.innerText = r; ball.className = 'w-40 h-40 rounded-full flex items-center justify-center font-orbitron font-black text-6xl text-white border-4 border-sky-400 ' + rlBgClass(r);
                if (++ticks >= 24) {
                    clearInterval(t);
                    ball.innerText = result; ball.className = 'w-40 h-40 rounded-full flex items-center justify-center font-orbitron font-black text-6xl text-white border-4 border-white ' + rlBgClass(result);
                    const mult = rlWin(result, rlChoice);
                    if (mult > 0) { globalBalance += bet * mult; msg.innerText = 'Выпало ' + result + '. Победа! +$' + (bet * mult); }
                    else msg.innerText = 'Выпало ' + result + '. Вы проиграли $' + bet;
                    updateBalanceDisplay();
                    rlHist.unshift(result); rlHist = rlHist.slice(0, 10);
                    const h = document.getElementById('rl-history'); h.innerHTML = '';
                    rlHist.forEach(n => { const d = document.createElement('span'); d.className = 'w-8 h-8 rounded-full flex items-center justify-center text-xs font-orbitron font-bold text-white ' + rlBgClass(n); d.textContent = n; h.appendChild(d); });
                    rlBusy = false; document.getElementById('rl-spin').disabled = false;
                }
            }, 90);
        }
        updateBalanceDisplay();
    </script>
</body>
</html>
