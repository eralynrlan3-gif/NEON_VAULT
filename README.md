<html lang="ru" class="dark">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0, viewport-fit=cover">
    <title>NEON VAULT — Неоновая киберпанк-аркада</title>
    <script src="https://cdn.tailwindcss.com/3.4.17"></script>
    <link href="https://fonts.googleapis.com/css2?family=Orbitron:wght@400;600;800;900&family=Rajdhani:wght@500;700&display=swap" rel="stylesheet">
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
    
.nr-shell{max-width:900px;margin:auto;padding:14px;border:1px solid rgba(0,229,255,.45);border-radius:22px;background:linear-gradient(145deg,#101638,#070a1d);box-shadow:0 0 28px rgba(0,229,255,.12)}.nr-hud{display:flex;justify-content:space-around;gap:10px;padding:8px 4px 14px}.nr-hud div{display:flex;flex-direction:column;align-items:center;gap:3px}.nr-hud small{font:700 9px Orbitron,sans-serif;color:#9eafd1;letter-spacing:.12em}.nr-hud b{font:900 23px Orbitron,sans-serif;color:#00e5ff;text-shadow:0 0 12px #00e5ff}.nr-stage{position:relative;height: min(62vw,520px);min-height:300px;overflow:hidden;border:1px solid rgba(192,0,255,.65);border-radius:15px;background:#050817;box-shadow:inset 0 0 35px #090d2a}.nr-stage canvas{display:block;width:100%;height:100%}.nr-overlay{position:absolute;inset:0;display:flex;flex-direction:column;align-items:center;justify-content:center;text-align:center;padding:22px;background:rgba(4,6,22,.65);backdrop-filter:blur(3px);color:#dceaff}.nr-overlay.hidden{display:none}.nr-title{font:900 clamp(27px,6vw,52px) Orbitron,sans-serif;color:white;text-shadow:0 0 10px #00e5ff,0 0 25px #c000ff}.nr-title span{color:#ff00d4}.nr-overlay p{max-width:480px;color:#b9c8e6;margin:12px 0 20px}.nr-overlay small{margin-top:14px;color:#8fa5ce;font-size:11px}.nr-btn,.nr-controls button{padding:12px 18px;border:1px solid #00e5ff;border-radius:10px;background:linear-gradient(100deg,rgba(0,229,255,.25),rgba(192,0,255,.3));color:white;font:800 11px Orbitron,sans-serif;box-shadow:0 0 15px rgba(0,229,255,.2)}.nr-controls{display:flex;justify-content:center;gap:10px;flex-wrap:wrap;padding:14px 0 5px}.nr-controls button{min-width:105px}.nr-hud b{font-size:19px}.nr-hud #nr-win{color:#10b981;text-shadow:0 0 12px #10b981}.nr-betbox{display:flex;flex-direction:column;align-items:center;gap:7px;margin:0 0 14px;padding:12px 14px;border:1px solid rgba(0,229,255,.4);border-radius:12px;background:rgba(5,8,28,.75)}.nr-betbox label{font:700 9px Orbitron,sans-serif;color:#9eafd1;letter-spacing:.12em}.nr-betbox input{width:130px;text-align:center;background:#0a0f2c;border:1px solid #00e5ff;border-radius:8px;color:#fff;font:800 16px Orbitron,sans-serif;padding:7px;outline:none}.nr-chips{display:flex;gap:6px;flex-wrap:wrap;justify-content:center}.nr-chips button{padding:5px 10px;border:1px solid #c000ff;border-radius:999px;background:rgba(192,0,255,.2);color:#fff;font:700 10px Orbitron,sans-serif}.nr-controls .nr-cash{border-color:#10b981;background:linear-gradient(100deg,rgba(16,185,129,.45),rgba(0,229,255,.2));min-width:150px}.nr-controls .nr-cash:disabled{opacity:.35}.nr-info{font-size:11px;color:#8fa5ce;max-width:460px;margin:0 0 10px!important}
.vault-top-nav.w-full{width:100%;gap:10px}.vault-top-nav.w-full button{flex:1 1 0;padding:10px 6px;font-size:10px}@media(max-width:520px){.vault-top-nav.w-full button{flex:1 1 45%}}.nr-message{text-align:center;color:#00e5ff;font-size:12px;min-height:20px}@media(max-width:520px){.nr-stage{height:115vw;min-height:330px}.nr-hud b{font-size:18px}.nr-controls button{flex:1;min-width:0;padding:13px 5px;font-size:9px}}

</style>

<style id="neon-vault-theme">
:root{--vault-cyan:#00E5FF;--vault-purple:#C000FF;--vault-magenta:#FF00D4;--vault-bg:#080B1C}
body{background:var(--vault-bg)!important;color:#edf6ff!important;background-image:radial-gradient(ellipse at 15% 10%,rgba(0,229,255,.10),transparent 32%),radial-gradient(ellipse at 85% 15%,rgba(192,0,255,.12),transparent 35%)!important}
.cyber-grid{background-image:linear-gradient(90deg,rgba(0,229,255,.025) 1px,transparent 1px),linear-gradient(rgba(192,0,255,.025) 1px,transparent 1px)!important;background-size:38px 38px!important}
header{background:rgba(5,8,24,.92)!important;border-color:rgba(0,229,255,.28)!important;box-shadow:0 8px 35px rgba(0,0,0,.35)}
.neon-border-pink{border-color:rgba(192,0,255,.8)!important;box-shadow:0 0 18px rgba(192,0,255,.25),inset 0 0 14px rgba(192,0,255,.10)!important}
.neon-border-cyan{border-color:rgba(0,229,255,.85)!important;box-shadow:0 0 18px rgba(0,229,255,.24),inset 0 0 14px rgba(0,229,255,.10)!important}
.neon-text-gradient{background:linear-gradient(100deg,#00E5FF,#C000FF,#FF00D4,#00E5FF)!important;background-size:250% 250%!important}
.vault-hero{min-height:340px;background:#090b20 url('neon-vault-hero.png') center 47%/cover no-repeat;box-shadow:0 0 35px rgba(0,229,255,.13),0 0 55px rgba(192,0,255,.12)}
.vault-hero-shade{position:absolute;inset:0;background:linear-gradient(90deg,rgba(4,7,22,.96) 0%,rgba(4,7,22,.82) 34%,rgba(4,7,22,.22) 70%,rgba(4,7,22,.05) 100%),linear-gradient(0deg,rgba(5,7,20,.3),transparent 45%)}
.vault-kicker{font:700 12px Orbitron,sans-serif;letter-spacing:.28em;color:var(--vault-cyan);text-shadow:0 0 14px var(--vault-cyan)}
.vault-title{font:900 clamp(2.5rem,6vw,4.6rem)/.98 Orbitron,sans-serif;letter-spacing:-.04em;color:#f4f7ff;font-style:italic;text-shadow:0 4px 24px rgba(0,0,0,.7)}
.vault-title span{display:inline-block;margin-top:8px;background:linear-gradient(100deg,#00E5FF 4%,#00E5FF 34%,#C000FF 65%,#FF00D4 100%);background-clip:text;-webkit-background-clip:text;color:transparent;filter:drop-shadow(0 0 15px rgba(192,0,255,.45))}
.vault-cta{padding:13px 25px;border:2px solid var(--vault-cyan);border-radius:999px;color:#eaffff;font:800 15px Orbitron,sans-serif;letter-spacing:.06em;background:rgba(0,229,255,.12);box-shadow:0 0 18px rgba(0,229,255,.45),inset 0 0 15px rgba(0,229,255,.12);transition:.2s}
.vault-cta:hover{background:var(--vault-cyan);color:#06101e;transform:translateY(-2px)}.vault-cta span{color:var(--vault-magenta);margin-left:12px}
.vault-hero-tag{position:absolute;right:22px;bottom:18px;color:#d9caff;font:700 10px Orbitron,sans-serif;letter-spacing:.2em;text-shadow:0 0 12px var(--vault-purple)}
.vault-categories{display:grid;grid-template-columns:repeat(4,minmax(0,1fr));gap:12px}
.vault-categories button{padding:16px 10px;border:1px solid rgba(192,0,255,.3);border-radius:15px;background:linear-gradient(135deg,rgba(20,24,58,.94),rgba(10,13,34,.96));color:#d7e4ff;font:700 12px Orbitron,sans-serif;letter-spacing:.04em;transition:.2s}
.vault-categories button:hover,.vault-categories button.active{border-color:var(--vault-cyan);color:#fff;box-shadow:0 0 17px rgba(0,229,255,.25);background:linear-gradient(135deg,rgba(0,229,255,.16),rgba(192,0,255,.10))}
.vault-section-heading{display:flex;align-items:center;gap:14px;padding:3px 0;color:#e9f3ff}.vault-section-heading>span{width:7px;height:30px;background:linear-gradient(var(--vault-magenta),var(--vault-purple));box-shadow:0 0 14px var(--vault-magenta)}
.vault-section-heading h2{font:800 clamp(17px,2.5vw,24px) Orbitron,sans-serif;font-style:italic;letter-spacing:.08em}.vault-section-heading small{margin-left:auto;color:var(--vault-cyan);font:700 10px Orbitron,sans-serif;letter-spacing:.06em}.vault-old-intro{display:none}
#vault-games ~ .grid > .group{background:linear-gradient(145deg,rgba(20,22,54,.98),rgba(7,10,28,.98))!important;border:1px solid rgba(0,229,255,.42)!important;border-radius:19px!important;box-shadow:0 0 18px rgba(0,229,255,.08);padding:12px!important;overflow:hidden}
#vault-games ~ .grid > .group:hover{border-color:var(--vault-magenta)!important;box-shadow:0 0 25px rgba(192,0,255,.22)!important;transform:translateY(-3px)}#vault-games ~ .grid > .group h3{font-family:Orbitron,sans-serif!important;letter-spacing:.03em}
#vault-games ~ .grid > .group button{border-radius:999px!important;background:linear-gradient(100deg,rgba(192,0,255,.22),rgba(0,229,255,.13))!important;border:1px solid var(--vault-purple)!important;color:#fff!important;box-shadow:0 0 12px rgba(192,0,255,.22)}
.vault-teaser-card{position:relative;min-height:250px;border:1px solid rgba(192,0,255,.55);border-radius:19px;overflow:hidden;background:radial-gradient(circle at 70% 30%,rgba(192,0,255,.3),transparent 40%),linear-gradient(145deg,#11183c,#080b1c);display:flex;flex-direction:column;justify-content:flex-end;padding:18px;box-shadow:0 0 18px rgba(192,0,255,.10)}
.vault-teaser-art{position:absolute;inset:0 0 35px;display:grid;place-items:center;font-size:clamp(70px,12vw,120px);filter:drop-shadow(0 0 20px #00E5FF);background:linear-gradient(135deg,transparent,rgba(0,229,255,.08))}
.vault-teaser-copy{position:relative;z-index:1}.vault-teaser-copy span,.vault-teaser-pill{font:700 9px Orbitron,sans-serif;letter-spacing:.12em;color:var(--vault-cyan)}.vault-teaser-copy h3{font:900 17px Orbitron,sans-serif;color:white;margin:5px 0}.vault-teaser-copy p{font-size:12px;color:#a9b7d4}
.vault-teaser-pill{position:absolute;top:12px;left:12px;border:1px solid var(--vault-cyan);border-radius:20px;padding:5px 9px;background:rgba(0,0,0,.5)}
.vault-disclaimer{display:flex;align-items:center;justify-content:center;gap:18px;padding:13px 16px;border:1px solid rgba(192,0,255,.8);border-radius:999px;color:#d9e7ff;background:rgba(13,14,40,.9);font:700 11px Orbitron,sans-serif;letter-spacing:.14em;text-align:center;box-shadow:0 0 18px rgba(192,0,255,.15)}.vault-disclaimer span{color:var(--vault-cyan);letter-spacing:.08em}
#auth-modal>div{background:#10132d!important;border:1px solid rgba(0,229,255,.8)!important;box-shadow:0 0 35px rgba(0,229,255,.2),0 0 60px rgba(192,0,255,.12)}input{background:#080b1c!important;border-color:rgba(0,229,255,.35)!important}footer{border-color:rgba(192,0,255,.3)!important;background:rgba(5,8,24,.94)!important}
.vault-top-nav{display:flex;align-items:center;gap:7px;padding:6px;border:1px solid rgba(192,0,255,.3);border-radius:14px;background:rgba(10,13,34,.78)}
.vault-top-nav button{padding:10px 12px;border:1px solid transparent;border-radius:10px;color:#c8d6f2;font:700 10px Orbitron,sans-serif;letter-spacing:.04em;white-space:nowrap;transition:.2s}
.vault-top-nav button:hover,.vault-top-nav button.active{color:white;border-color:var(--vault-cyan);background:rgba(0,229,255,.12);box-shadow:0 0 14px rgba(0,229,255,.2)}
.vault-page-panel{min-height:55vh;padding:22px;border:1px solid rgba(0,229,255,.3);border-radius:24px;background:linear-gradient(145deg,rgba(15,20,52,.96),rgba(7,10,28,.98));box-shadow:0 0 28px rgba(0,229,255,.07),inset 0 0 25px rgba(192,0,255,.04)}
.vault-panel-grid{display:grid;grid-template-columns:repeat(4,minmax(0,1fr));gap:16px}
.vault-game-panel,.vault-info-panel{min-height:190px;padding:22px;border:1px solid rgba(0,229,255,.4);border-radius:18px;background:linear-gradient(145deg,rgba(22,28,67,.96),rgba(9,12,34,.98));display:flex;flex-direction:column;align-items:flex-start;gap:10px;text-align:left;box-shadow:0 0 16px rgba(0,229,255,.08);transition:.22s}
.vault-game-panel:hover{transform:translateY(-4px);border-color:var(--vault-magenta);box-shadow:0 0 24px rgba(192,0,255,.25)}
.vault-panel-icon{font-size:34px;line-height:1.2;filter:drop-shadow(0 0 12px var(--vault-cyan))}
.vault-game-panel b,.vault-info-panel h3{font:800 14px Orbitron,sans-serif;color:#fff;letter-spacing:.04em}
.vault-game-panel small,.vault-info-panel p{font-size:14px;color:#aab9d8}
.vault-game-panel em{margin-top:auto;color:var(--vault-cyan);font:700 10px Orbitron,sans-serif;font-style:normal;letter-spacing:.08em}
.vault-coming{opacity:.8;border-color:rgba(192,0,255,.45)}
.vault-info-panel{min-height:230px;justify-content:center;align-items:center;text-align:center;padding:30px}
.vault-info-panel p{max-width:650px;line-height:1.7}
.vault-status{margin-top:8px;padding:9px 14px;border:1px solid rgba(0,229,255,.4);border-radius:30px;color:var(--vault-cyan);font:700 9px Orbitron,sans-serif;letter-spacing:.08em;text-align:center}
.vault-two-col{grid-template-columns:repeat(2,minmax(0,1fr))}
.vault-about-features{display:flex;flex-wrap:wrap;justify-content:center;gap:10px;margin-top:12px}
.vault-about-features span{padding:9px 12px;border:1px solid rgba(192,0,255,.45);border-radius:20px;color:#e5d9ff;font:700 9px Orbitron,sans-serif}
@media(max-width:900px){.vault-top-nav{flex-wrap:wrap;justify-content:center}.vault-panel-grid{grid-template-columns:repeat(2,minmax(0,1fr))}}
@media(max-width:520px){.vault-page-panel{padding:14px}.vault-panel-grid,.vault-two-col{grid-template-columns:1fr}.vault-top-nav button{font-size:9px;padding:8px}.vault-game-panel{min-height:155px}}
@media(max-width:700px){.vault-hero{min-height:330px;background-position:58% center}.vault-hero-shade{background:linear-gradient(90deg,rgba(4,7,22,.92),rgba(4,7,22,.58)),linear-gradient(0deg,rgba(5,7,20,.3),transparent)}.vault-categories{grid-template-columns:repeat(2,minmax(0,1fr))}.vault-categories button{font-size:10px;padding:13px 6px}.vault-disclaimer{font-size:8px;letter-spacing:.05em;gap:6px}.vault-hero-tag{font-size:8px}}

.vault-tourney-hero{display:flex;align-items:center;justify-content:space-between;gap:20px;padding:26px;border:1px solid rgba(192,0,255,.65);border-radius:20px;background:radial-gradient(circle at 85% 45%,rgba(192,0,255,.22),transparent 28%),linear-gradient(120deg,rgba(0,229,255,.12),rgba(12,15,42,.96) 55%,rgba(192,0,255,.12));box-shadow:0 0 24px rgba(192,0,255,.12)}.vault-tourney-hero h3{font:900 clamp(18px,3vw,28px) Orbitron,sans-serif;color:#fff;margin:9px 0}.vault-tourney-hero p{max-width:720px;color:#b8c7e5;line-height:1.6}.vault-tourney-kicker{font:700 10px Orbitron,sans-serif;letter-spacing:.16em;color:var(--vault-cyan)}.vault-tourney-emblem{font-size:76px;filter:drop-shadow(0 0 20px var(--vault-magenta))}.vault-tourney-card{min-height:240px}.vault-tourney-btn{padding:12px 20px;border:1px solid var(--vault-cyan);border-radius:10px;background:linear-gradient(100deg,rgba(0,229,255,.22),rgba(192,0,255,.22));color:#fff;font:800 11px Orbitron,sans-serif;letter-spacing:.08em;box-shadow:0 0 15px rgba(0,229,255,.17);transition:.2s}.vault-tourney-btn:hover{transform:translateY(-2px);box-shadow:0 0 22px rgba(0,229,255,.35)}.vault-tourney-btn:disabled{opacity:.45;cursor:not-allowed;transform:none}.vault-tourney-btn-alt{border-color:var(--vault-purple)}.vault-tourney-stat{display:flex;align-items:baseline;gap:10px}.vault-tourney-stat strong{font:900 42px Orbitron,sans-serif;color:var(--vault-cyan);text-shadow:0 0 16px rgba(0,229,255,.55)}.vault-tourney-stat span{font:700 9px Orbitron,sans-serif;color:#aab9d8}.vault-tourney-game{align-items:stretch;text-align:left;min-height:0}.vault-tourney-game-head{display:flex;align-items:center;justify-content:space-between;gap:15px;width:100%}.vault-tourney-game-head h3{font:800 16px Orbitron,sans-serif;color:white}.vault-tourney-game-head p{font-size:13px}.vault-tourney-timer{width:68px;height:68px;flex-shrink:0;border:2px solid var(--vault-magenta);border-radius:50%;display:flex;flex-direction:column;align-items:center;justify-content:center;box-shadow:0 0 18px rgba(255,0,212,.2)}.vault-tourney-timer span{font:900 24px Orbitron,sans-serif;color:white}.vault-tourney-timer small{font:700 8px Orbitron,sans-serif;color:var(--vault-cyan)}.vault-tourney-scoreline{display:flex;justify-content:space-between;color:#aebcdb;font:700 10px Orbitron,sans-serif}.vault-tourney-scoreline b{color:var(--vault-cyan);font-size:15px}.vault-tourney-arena{position:relative;min-height:230px;border:1px dashed rgba(0,229,255,.5);border-radius:16px;overflow:hidden;background:radial-gradient(circle at center,rgba(0,229,255,.12),transparent 50%),linear-gradient(135deg,#080b1c,#111437);display:grid;place-items:center}.vault-tourney-idle{font:800 14px Orbitron,sans-serif;letter-spacing:.12em;color:#8394bd}.vault-tourney-target{position:absolute;width:62px;height:62px;border-radius:50%;border:2px solid white;background:radial-gradient(circle,#fff 0 8%,#00e5ff 10% 28%,#c000ff 48%,#080b1c 70%);color:white;font-size:27px;box-shadow:0 0 15px #00e5ff,0 0 30px #c000ff;cursor:pointer;animation:targetPulse .8s infinite alternate}.vault-tourney-target.hidden{display:none}@keyframes targetPulse{to{transform:scale(.88);filter:brightness(1.5)}}.vault-tourney-message{text-align:center;color:var(--vault-cyan);font-weight:700;min-height:22px}.vault-leaderboard-wrap{align-items:stretch;text-align:left;min-height:0}.vault-leaderboard-wrap .vault-section-heading{width:100%}.vault-leaderboard{width:100%;display:grid;gap:7px}.vault-leader-row{display:grid;grid-template-columns:42px 1fr auto;align-items:center;gap:10px;padding:10px 13px;border:1px solid rgba(0,229,255,.16);border-radius:10px;background:rgba(5,9,29,.65);font-size:13px}.vault-leader-row.me{border-color:var(--vault-magenta);background:rgba(192,0,255,.1)}.vault-leader-rank{font:800 12px Orbitron,sans-serif;color:var(--vault-cyan)}.vault-leader-name{color:#e7edff;font-weight:700}.vault-leader-score{font:800 12px Orbitron,sans-serif;color:var(--vault-cyan)}.vault-local-note{font-size:11px;color:#8394bd;margin-top:12px}.vault-tourney-hero .vault-status{display:inline-block}@media(max-width:600px){.vault-tourney-hero{padding:18px}.vault-tourney-emblem{font-size:48px}.vault-tourney-game{padding:18px}.vault-tourney-arena{min-height:190px}.vault-tourney-game-head h3{font-size:13px}}

</style>

<style id="mobile-fixes">
html,body{max-width:100%;overflow-x:hidden;-webkit-text-size-adjust:100%}
img,svg{max-width:100%}canvas:not(#nr-canvas){max-width:100%;height:auto}
button,.nr-btn,.nr-chips button{touch-action:manipulation;-webkit-tap-highlight-color:transparent}
body{padding-bottom:env(safe-area-inset-bottom)}
.nr-stage{touch-action:pan-y}.nr-overlay{overflow-y:auto;-webkit-overflow-scrolling:touch}.nr-overlay>:first-child{margin-top:auto}.nr-overlay>:last-child{margin-bottom:auto}.nr-overlay>*{flex-shrink:0}
@media(max-width:640px){
  header.sticky{position:static!important;padding:calc(10px + env(safe-area-inset-top)) 12px 10px}
  header h1{font-size:20px!important}header .neon-text-gradient{display:none}
  header .w-10{width:34px;height:34px}
  header .neon-border-pink{width:100%;justify-content:space-between;padding:8px 12px}
  header .vault-top-nav.w-full{flex-wrap:nowrap;overflow-x:auto;gap:4px;padding:4px;scrollbar-width:none}
  header .vault-top-nav.w-full::-webkit-scrollbar{display:none}
  header .vault-top-nav.w-full button{flex:1 0 auto;padding:9px 8px;font-size:9px}
  input,select,textarea{font-size:16px!important}
  main,#lobby-view,section[id^=game-],div[id^=game-]{max-width:100%;min-width:0}
  #game-nightrunner>div:first-child{padding:10px 12px;gap:8px}
  #game-nightrunner>div:first-child h2{font-size:15px}
  #game-nightrunner>div:first-child span.text-fuchsia-300{display:none}
  .nr-shell{padding:8px;border-radius:16px}
  .nr-hud{gap:2px;padding:4px 0 10px}.nr-hud div{flex:1;min-width:0}
  .nr-hud b{font-size:15px!important}.nr-hud small{font-size:7px;letter-spacing:.06em;text-align:center}
  .nr-stage{height:125vw;min-height:420px;max-height:calc(100vh - 220px)}
  .nr-overlay{padding:12px}
  .nr-title{font-size:26px}.nr-overlay p{font-size:12px;margin:8px 0 10px}
  .nr-betbox{gap:5px;padding:8px 10px;margin-bottom:10px;width:100%;max-width:300px}
  .nr-betbox input{width:110px;padding:6px;font-size:16px!important}
  .nr-chips button{padding:6px 11px}
  .nr-controls{gap:8px;padding:10px 0 2px}
  .nr-controls button{flex:1 1 0;min-width:0;min-height:54px;font-size:11px;padding:10px 4px}
  .nr-controls .nr-cash{order:-1;flex:1 1 100%;min-height:52px;font-size:13px}
  .nr-controls #nr-pause{flex:.8 1 0}
  .nr-message{font-size:11px}
}
@media(max-width:360px){.nr-hud small{font-size:6px}.nr-hud b{font-size:13px!important}header .vault-top-nav.w-full button{font-size:8px;padding:8px 6px}}
</style>
</head>
<body class="cyber-grid min-h-screen flex flex-col justify-between selection:bg-cyberpink selection:text-white">

    <header class="border-b border-cyberpink/30 bg-cyberdark/80 backdrop-blur-md sticky top-0 z-50 px-4 lg:px-12 py-4">
        <div class="max-w-7xl mx-auto flex flex-wrap items-center justify-between gap-x-4 gap-y-3">
            <div class="flex items-center gap-3">
                <div class="w-10 h-10 rounded-lg bg-gradient-to-br from-cyberpink to-cyberneon flex items-center justify-center neon-border-cyan animate-glow">
                    <span class="text-cyberdark text-xl font-bold">🎲</span>
                </div>
                <div>
                    <h1 class="font-orbitron font-black text-2xl lg:text-3xl tracking-wider text-white drop-shadow-[0_0_10px_rgba(255,0,127,0.8)]">
                        NEON <span class="text-cyberneon">VAULT</span>
                    </h1>
                    <div class="font-orbitron text-xs font-bold tracking-[0.25em] uppercase neon-text-gradient">
                        ПОГРУЗИСЬ В НЕОНОВУЮ НОЧЬ
                    </div>
                </div>
            </div>


            <div class="flex flex-wrap items-center justify-center gap-x-4 gap-y-2 bg-cybercard/90 px-4 py-2.5 rounded-xl neon-border-pink">
                <div class="flex items-center gap-2">
                    <span class="text-cyberneon text-lg">👛</span>
                    <span class="text-xs uppercase tracking-wider text-slate-400 font-semibold">Баланс:</span>
                    <span id="global-balance" class="font-orbitron font-bold text-xl text-cyberneon tracking-wide">$5,000</span>
                </div>
                <div class="flex items-center gap-2 sm:border-l border-cyberpink/40 sm:pl-4">
                    <span id="user-name" class="font-orbitron text-xs text-white"></span>
                    <button id="reset-btn" onclick="resetBalance()" class="hidden text-xs bg-cyberneon/20 text-cyberneon px-2 py-1 rounded-lg font-orbitron">+$5,000</button>
                    <button onclick="logout()" class="text-xs bg-cyberpink/20 text-cyberpink px-2 py-1 rounded-lg font-orbitron">ВЫЙТИ</button>
                </div>
            </div>

            <nav class="vault-top-nav w-full" aria-label="Главная навигация">
                <button class="active" data-vault-tab="home" onclick="showVaultPanel('home')">⌂ ГЛАВНАЯ</button>
                <button data-vault-tab="games" onclick="showVaultPanel('games')">🎮 ИГРЫ</button>
                <button data-vault-tab="tournaments" onclick="showVaultPanel('tournaments')">🏆 ТУРНИРЫ</button>
                <button data-vault-tab="about" onclick="showVaultPanel('about')">ⓘ О ПРОЕКТЕ</button>
            </nav>
        </div>
    </header>

    <div id="auth-modal" class="fixed inset-0 z-[100] bg-black/90 flex items-center justify-center p-4">
        <div class="bg-cybercard neon-border-cyan rounded-2xl p-6 w-full max-w-sm space-y-4">
            <h2 class="font-orbitron font-bold text-xl text-white text-center">NEON <span class="text-cyberneon">VAULT</span></h2>
            <p id="auth-title" class="text-center text-slate-400 text-sm">Войдите в аккаунт или зарегистрируйтесь. Виртуальные игровые очки будут сохранены в аккаунте.</p>
            <input id="auth-name" placeholder="Логин" autocomplete="username" class="w-full bg-cyberdark border border-cyberneon/40 rounded-lg px-3 py-2 text-white outline-none">
            <input id="auth-pass" type="password" placeholder="Пароль (не менее 4 символов)" autocomplete="current-password" class="w-full bg-cyberdark border border-cyberneon/40 rounded-lg px-3 py-2 text-white outline-none">
            <div id="auth-error" class="text-cyberpink text-sm min-h-[1.25rem]"></div>
            <div class="flex gap-2">
                <button onclick="doAuth('login')" class="flex-1 bg-cyberneon text-cyberdark font-orbitron font-bold py-2 rounded-lg">ВОЙТИ</button>
                <button onclick="doAuth('register')" class="flex-1 bg-cyberpink text-white font-orbitron font-bold py-2 rounded-lg">РЕГИСТРАЦИЯ</button>
            </div>
            <p class="text-[11px] text-slate-500 text-center">Только для развлечения. Реальных денег нет. Данные сохраняются в браузере этого устройства.</p>
        </div>
    </div>

    <main class="max-w-7xl mx-auto px-4 lg:px-12 py-8 flex-grow w-full">
        <!-- LOBBY VIEW -->
        <div id="lobby-view" class="space-y-8">
            <section class="vault-hero relative overflow-hidden rounded-[28px] border border-cyan-300/30">
                <div class="vault-hero-shade"></div>
                <div class="relative z-10 max-w-2xl px-6 py-12 md:px-12 md:py-16">
                    <div class="vault-kicker">ДОБРО ПОЖАЛОВАТЬ В NEON VAULT</div>
                    <h2 class="vault-title">ВОЙДИ В<br><span>МИР НЕОНА</span></h2>
                    <p class="mt-4 max-w-xl text-lg md:text-xl text-slate-200">Исследуй аркаду и играй ради удовольствия. Только виртуальные очки — никаких реальных ставок.</p>
                    <button onclick="document.getElementById('vault-games').scrollIntoView({behavior:'smooth'})" class="vault-cta mt-7">▶ &nbsp; СМОТРЕТЬ ИГРЫ <span>❯❯</span></button>
                </div><div class="vault-hero-tag">✦ ДЕМО-АРКАДА ✦</div>
            </section>
            <nav class="vault-categories" aria-label="Категории игр">
                <button class="active" onclick="document.getElementById('vault-games').scrollIntoView({behavior:'smooth'})">▦ &nbsp; ВСЕ ИГРЫ</button>
                <button onclick="document.getElementById('vault-games').scrollIntoView({behavior:'smooth'})">🎮 &nbsp; АРКАДА</button>
                <button onclick="document.getElementById('vault-games').scrollIntoView({behavior:'smooth'})">✦ &nbsp; ГОЛОВОЛОМКИ</button>
                <button onclick="document.getElementById('vault-games').scrollIntoView({behavior:'smooth'})">▣ &nbsp; СЛОТЫ (ДЕМО)</button>
            </nav>
            <div class="vault-section-heading" id="vault-games"><span></span><h2>ПОПУЛЯРНОЕ В АРКАДЕ</h2><small>СМОТРЕТЬ ДЕМО-ИГРЫ &nbsp;›</small></div>
            <div class="text-center space-y-3 max-w-2xl mx-auto vault-old-intro">
                <h2 class="font-orbitron text-3xl lg:text-4xl font-extrabold text-white tracking-wide">
                    ВЫБЕРИТЕ <span class="neon-text-gradient">ИГРУ</span>
                </h2>
                <p class="text-slate-400 text-lg">Исследуйте аркаду. Играйте ради удовольствия. Только виртуальные кредиты — никаких ставок на реальные деньги.</p>
            </div>

            <div class="grid grid-cols-1 md:grid-cols-2 lg:grid-cols-3 gap-6">
                <!-- Slot Machine Card -->
                <div onclick="switchGame('slots')" class="group relative bg-cybercard rounded-2xl p-6 border border-cyberneon/30 hover:border-cyberneon transition-all duration-300 hover:shadow-[0_0_25px_rgba(0,255,204,0.4)] cursor-pointer flex flex-col justify-between">
                    <div class="absolute top-4 right-4 w-10 h-10 rounded-full bg-cyberneon/10 flex items-center justify-center text-cyberneon group-hover:bg-cyberneon group-hover:text-cyberdark transition-all">
                        <span class="text-lg">🎰</span>
                    </div>
                    <div>
                        <svg viewBox="0 0 300 120" preserveAspectRatio="xMidYMid slice" class="w-full h-28 rounded-xl mb-4" xmlns="http://www.w3.org/2000/svg" role="img" aria-label="Слоты"><defs><linearGradient id="g0" x1="0" y1="0" x2="1" y2="1"><stop offset="0" stop-color="#06202a"/><stop offset="1" stop-color="#0a0a12"/></linearGradient></defs><rect width="300" height="120" fill="url(#g0)"/><rect x="40" y="16" width="64" height="88" rx="10" fill="#121324" stroke="#00ffcc" stroke-width="2"/><rect x="118" y="16" width="64" height="88" rx="10" fill="#121324" stroke="#00ffcc" stroke-width="2"/><rect x="196" y="16" width="64" height="88" rx="10" fill="#121324" stroke="#00ffcc" stroke-width="2"/><text x="72" y="78" text-anchor="middle" font-size="46" font-family="Orbitron,sans-serif" font-weight="900" fill="#ff007f">7</text><polygon points="150,34 172,60 150,86 128,60" fill="#00ffcc"/><text x="228" y="78" text-anchor="middle" font-size="46" font-family="Orbitron,sans-serif" font-weight="900" fill="#ff007f">7</text></svg>
                        <h3 class="font-orbitron font-bold text-xl text-white mb-2 group-hover:text-cyberneon transition-colors">NEON REELS</h3>
                        <p class="text-slate-400 text-sm mb-6">Классический кибер-автомат с джекпотами и яркими комбинациями символов.</p>
                    </div>
                    <button class="w-full bg-cyberneon/10 hover:bg-cyberneon text-cyberneon hover:text-cyberdark font-orbitron font-bold py-2.5 rounded-xl border border-cyberneon/40 transition-all text-sm tracking-wider">
                        ИГРАТЬ СЕЙЧАС
                    </button>
                </div>

                <!-- Mines Card -->
                <div onclick="switchGame('mines')" class="group relative bg-cybercard rounded-2xl p-6 border border-cyberpink/30 hover:border-cyberpink transition-all duration-300 hover:shadow-[0_0_25px_rgba(255,0,127,0.4)] cursor-pointer flex flex-col justify-between">
                    <div class="absolute top-4 right-4 w-10 h-10 rounded-full bg-cyberpink/10 flex items-center justify-center text-cyberpink group-hover:bg-cyberpink group-hover:text-white transition-all">
                        <span class="text-lg">💣</span>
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
                        <span class="text-lg">🃏</span>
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
                        <span class="text-lg">💎</span>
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
                        <span class="text-lg">💰</span>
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

                <!-- Plinko Card -->
                <div onclick="switchGame('plinko')" class="group relative bg-cybercard rounded-2xl p-6 border border-fuchsia-400/30 hover:border-fuchsia-400 transition-all duration-300 hover:shadow-[0_0_25px_rgba(232,121,249,0.4)] cursor-pointer flex flex-col justify-between">
                    <div>
                        <svg viewBox="0 0 300 120" preserveAspectRatio="xMidYMid slice" class="w-full h-28 rounded-xl mb-4" xmlns="http://www.w3.org/2000/svg" role="img" aria-label="Plinko"><rect width="300" height="120" fill="#2a0a2e"/><g fill="#e9d5ff"><circle cx="150" cy="22" r="3"/><circle cx="132" cy="44" r="3"/><circle cx="168" cy="44" r="3"/><circle cx="114" cy="66" r="3"/><circle cx="150" cy="66" r="3"/><circle cx="186" cy="66" r="3"/><circle cx="96" cy="88" r="3"/><circle cx="132" cy="88" r="3"/><circle cx="168" cy="88" r="3"/><circle cx="204" cy="88" r="3"/></g><circle cx="141" cy="55" r="7" fill="#ec4899"/><rect x="60" y="104" width="180" height="10" rx="3" fill="#f59e0b" opacity=".6"/></svg>
                        <h3 class="font-orbitron text-xl font-bold text-white mb-2">PLINKO</h3>
                        <p class="text-slate-400 text-sm mb-4">Бросайте шар между колышками: чем дальше от центра он упадёт, тем выше множитель — до x170!</p>
                    </div>
                    <button class="w-full bg-fuchsia-500/10 hover:bg-fuchsia-500 text-fuchsia-300 hover:text-white font-orbitron font-bold py-2.5 rounded-xl border border-fuchsia-500/40 transition-all text-sm tracking-wider">ИГРАТЬ СЕЙЧАС</button>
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
                <!-- Aviatron Raiders Card -->
                <div onclick="switchGame('aviatron')" class="group relative bg-cybercard rounded-2xl p-6 border border-orange-500/30 hover:border-orange-500 transition-all duration-300 hover:shadow-[0_0_25px_rgba(249,115,22,0.4)] cursor-pointer flex flex-col justify-between">
                    <div class="absolute top-4 right-4 w-10 h-10 rounded-full bg-orange-500/10 flex items-center justify-center text-orange-400 group-hover:bg-orange-500 group-hover:text-white transition-all z-10"><span class="text-lg">🚀</span></div>
                    <div>
                        <svg viewBox="0 0 300 120" preserveAspectRatio="xMidYMid slice" class="w-full h-28 rounded-xl mb-4" xmlns="http://www.w3.org/2000/svg" role="img" aria-label="Aviatron Raiders"><defs><linearGradient id="gav" x1="0" y1="0" x2="1" y2="1"><stop offset="0" stop-color="#05030f"/><stop offset="1" stop-color="#2a0b3a"/></linearGradient><linearGradient id="gavt" x1="0" y1="1" x2="1" y2="0"><stop offset="0" stop-color="#f97316" stop-opacity=".1"/><stop offset="1" stop-color="#ff007f"/></linearGradient></defs><rect width="300" height="120" fill="url(#gav)"/><g fill="#fff" opacity=".7"><circle cx="30" cy="20" r="1"/><circle cx="90" cy="40" r="1.2"/><circle cx="150" cy="14" r="1"/><circle cx="210" cy="30" r="1.4"/><circle cx="270" cy="12" r="1"/><circle cx="250" cy="60" r="1"/></g><path d="M10 112 C80 108 150 90 215 38" stroke="url(#gavt)" stroke-width="3" fill="none" stroke-linecap="round"/><g transform="translate(218 34) rotate(-38)"><path d="M16 0 L-10 -9 L-5 0 L-10 9 Z" fill="#0b1b3a" stroke="#00ffcc" stroke-width="2"/><path d="M-6 0 L-18 -4 L-18 4 Z" fill="#f97316"/></g><text x="150" y="108" fill="#fb923c" font-family="Orbitron,sans-serif" font-weight="900" font-size="16" text-anchor="middle">x3000</text></svg>
                        <h3 class="font-orbitron font-bold text-xl text-white mb-2 group-hover:text-orange-400 transition-colors">AVIATRON RAIDERS</h3>
                        <p class="text-slate-400 text-sm mb-6">Краш-игра: взлетай, смотри как растёт множитель и успей забрать выигрыш до налёта рейдеров — до x3000!</p>
                    </div>
                    <button class="w-full bg-orange-500/10 hover:bg-orange-500 text-orange-400 hover:text-white font-orbitron font-bold py-2.5 rounded-xl border border-orange-500/40 transition-all text-sm tracking-wider">ИГРАТЬ СЕЙЧАС</button>
                </div>
                <button class="vault-teaser-card text-left cursor-pointer" onclick="switchGame('nightrunner')"><div class="vault-teaser-art">🏎️</div><div class="vault-teaser-copy"><span>АРКАДА · 3D ДЕМО</span><h3>NIGHT RUNNER</h3><p>Уклоняйся от препятствий в неоновом городе</p></div><span class="vault-teaser-pill">ИГРАТЬ →</span></button>
            </div>
            <div class="vault-disclaimer"><span>〰〰</span> 🎮 &nbsp; ТОЛЬКО ДЛЯ РАЗВЛЕЧЕНИЯ · БЕЗ РЕАЛЬНЫХ ДЕНЕГ · БЕЗ ДЕНЕЖНЫХ ПРИЗОВ <span>〰〰</span></div>
        </div>

        <!-- INDEPENDENT NAVIGATION PANELS -->
        <section id="vault-games-panel" class="vault-page-panel hidden space-y-6">
            <div class="vault-section-heading"><span></span><h2>ВСЕ ИГРЫ</h2><small>ВЫБЕРИ СВОЮ АРКАДУ</small></div>
            <div class="vault-panel-grid">
                <button class="vault-game-panel" onclick="switchGame('slots')"><span class="vault-panel-icon">🎰</span><b>NEON REELS</b><small>Демо игровой автомат</small><em>ОТКРЫТЬ ИГРУ →</em></button>
                <button class="vault-game-panel" onclick="switchGame('roulette')"><span class="vault-panel-icon">🎡</span><b>CYBER ROULETTE</b><small>Демо неоновой рулетки</small><em>ОТКРЫТЬ ИГРУ →</em></button>
                <button class="vault-game-panel" onclick="switchGame('mines')"><span class="vault-panel-icon">💎</span><b>PIXEL MINES</b><small>Демо головоломки</small><em>ОТКРЫТЬ ИГРУ →</em></button>
                <button class="vault-game-panel" onclick="switchGame('moreless')"><span class="vault-panel-icon">🃏</span><b>HIGH / LOW</b><small>Карточная игра на угадывание</small><em>ОТКРЫТЬ ИГРУ →</em></button>
                <button class="vault-game-panel" onclick="switchGame('blackjack')"><span class="vault-panel-icon">♠️</span><b>BLACKJACK 21</b><small>Играй против дилера</small><em>ОТКРЫТЬ ИГРУ →</em></button>
                <button class="vault-game-panel" onclick="switchGame('holdem')"><span class="vault-panel-icon">♦️</span><b>NEON HOLDEM</b><small>Демо карточного стола</small><em>ОТКРЫТЬ ИГРУ →</em></button>
                <button class="vault-game-panel" onclick="switchGame('plinko')"><span class="vault-panel-icon">🔮</span><b>PLINKO</b><small>Аркадная игра с физикой</small><em>ОТКРЫТЬ ИГРУ →</em></button>
                <button class="vault-game-panel" onclick="switchGame('aviatron')"><span class="vault-panel-icon">🚀</span><b>AVIATRON RAIDERS</b><small>Краш-игра: множитель до x3000</small><em>ОТКРЫТЬ ИГРУ →</em></button>
                <button class="vault-game-panel" onclick="switchGame('nightrunner')"><span class="vault-panel-icon">🏎️</span><b>NIGHT RUNNER 3D</b><small>Неоновая гонка с видом от третьего лица</small><em>ЗАПУСТИТЬ →</em></button>
            </div>
        </section>

        <section id="vault-tournaments-panel" class="vault-page-panel hidden space-y-6">
            <div class="vault-section-heading"><span></span><h2>ТУРНИРЫ</h2><small>ДЕМО-СОРЕВНОВАНИЯ</small></div>
            <div class="vault-tourney-hero">
                <div><div class="vault-tourney-kicker">🏆 СЕЗОН 01 · NEON VAULT</div><h3>NEON CUP: СПРИНТ РЕАКЦИИ</h3><p>Проверь скорость реакции: за 15 секунд нажми на неоновую цель как можно больше раз. Каждый участник начинает на равных.</p><div class="vault-status">● ОТКРЫТ · БЕЗ ВЗНОСОВ · БЕЗ ДЕНЕЖНЫХ ПРИЗОВ</div></div>
                <div class="vault-tourney-emblem">🏆</div>
            </div>
            <div class="vault-panel-grid vault-two-col">
                <article class="vault-info-panel vault-tourney-card"><span class="vault-panel-icon">⚡</span><h3>СПРИНТ РЕАКЦИИ</h3><p>15 секунд · нажимай на цель · результат сохраняется в таблице лидеров.</p><button id="tourney-join" class="vault-tourney-btn" onclick="joinNeonCup()">УЧАСТВОВАТЬ</button><span id="tourney-join-status" class="vault-status">ВХОД СВОБОДНЫЙ</span></article>
                <article class="vault-info-panel vault-tourney-card"><span class="vault-panel-icon">📊</span><h3>ТВОЙ РЕЗУЛЬТАТ</h3><div class="vault-tourney-stat"><strong id="tourney-best">0</strong><span>ЛУЧШИЙ РЕЗУЛЬТАТ</span></div><p id="tourney-player-status">Войди в аккаунт и зарегистрируйся, чтобы участвовать.</p></article>
            </div>
            <div class="vault-info-panel vault-tourney-game">
                <div class="vault-tourney-game-head"><div><h3>АРЕНА NEON CUP</h3><p>Нажми «Начать раунд», затем быстро нажимай на появляющуюся цель.</p></div><div class="vault-tourney-timer"><span id="tourney-time">15</span><small>СЕК</small></div></div>
                <div class="vault-tourney-scoreline"><span>ПОПАДАНИЯ: <b id="tourney-score">0</b></span><span>РЕКОРД: <b id="tourney-round-best">0</b></span></div>
                <div id="tourney-arena" class="vault-tourney-arena"><div id="tourney-idle" class="vault-tourney-idle">ГОТОВ К СТАРТУ?</div><button id="tourney-target" class="vault-tourney-target hidden" onclick="hitNeonTarget()" aria-label="Нажать на цель">✦</button></div>
                <div class="flex flex-wrap items-center justify-center gap-3"><button id="tourney-start" class="vault-tourney-btn" onclick="startNeonRound()">НАЧАТЬ РАУНД</button><button class="vault-tourney-btn vault-tourney-btn-alt" onclick="renderNeonCup()">ОБНОВИТЬ РЕЗУЛЬТАТЫ</button></div>
                <p id="tourney-message" class="vault-tourney-message">Зарегистрируйся в турнире, чтобы открыть арену.</p>
            </div>
            <div class="vault-info-panel vault-leaderboard-wrap"><div class="vault-section-heading"><span></span><h3>ТАБЛИЦА ЛИДЕРОВ</h3><small>ТОП-10</small></div><div id="tourney-leaderboard" class="vault-leaderboard"></div><p class="vault-local-note">Результаты хранятся в браузере на этом устройстве и не синхронизируются между разными устройствами.</p></div>
            <div class="vault-disclaimer"><span>〰〰</span> ТОЛЬКО ДЕМО · ВИРТУАЛЬНЫЕ ОЧКИ · БЕЗ ДЕНЕЖНЫХ ПРИЗОВ <span>〰〰</span></div>
        </section>

        <section id="vault-about-panel" class="vault-page-panel hidden space-y-6">
            <div class="vault-section-heading"><span></span><h2>О NEON VAULT</h2><small>ПОГРУЗИСЬ В НЕОНОВУЮ НОЧЬ</small></div>
            <div class="vault-info-panel"><div class="vault-panel-icon">♠</div><h3>ДОБРО ПОЖАЛОВАТЬ В АРКАДУ</h3><p>NEON VAULT — демо-аркада в стиле киберпанк с мини-играми, неоновым оформлением и виртуальным балансом очков.</p><div class="vault-about-features"><span>✦ ТОЛЬКО ВИРТУАЛЬНЫЕ КРЕДИТЫ</span><span>✦ БЕЗ ИГРЫ НА РЕАЛЬНЫЕ ДЕНЬГИ</span><span>✦ БЕЗ ДЕНЕЖНЫХ ПРИЗОВ</span></div></div>
        </section>

        <!-- NIGHT RUNNER 3D -->
        <section id="game-nightrunner" class="hidden space-y-5">
            <div class="flex items-center justify-between gap-3 bg-cybercard p-4 rounded-xl border border-cyberneon/30">
                <button onclick="returnToLobby()" class="text-cyberneon hover:text-white font-orbitron font-semibold text-sm">← НАЗАД В ЛОББИ</button>
                <h2 class="font-orbitron text-lg sm:text-xl font-bold text-white"><span class="text-cyberneon">NIGHT RUNNER</span> 3D</h2>
                <span class="text-xs text-fuchsia-300 font-bold">АРКАДА</span>
            </div>
            <div class="nr-shell">
                <div class="nr-hud"><div><small>СЧЁТ</small><b id="nr-score">0</b></div><div><small>РЕКОРД</small><b id="nr-best">0</b></div><div><small>СКОРОСТЬ</small><b id="nr-speed">1.0x</b></div><div><small>МНОЖИТЕЛЬ</small><b id="nr-mult">—</b></div><div><small>ВЫИГРЫШ</small><b id="nr-win">$0</b></div></div>
                <div class="nr-stage"><canvas id="nr-canvas" aria-label="Игра Night Runner 3D"></canvas><div id="nr-overlay" class="nr-overlay"></div></div>
                <div class="nr-controls"><button onclick="nrMove(-1)" aria-label="Влево">◀ ВЛЕВО</button><button id="nr-pause" onclick="nrTogglePause()">ПАУЗА</button><button id="nr-cash" class="nr-cash" onclick="nrCash()" disabled>ЗАБРАТЬ</button><button onclick="nrMove(1)" aria-label="Вправо">ВПРАВО ▶</button></div>
                <p id="nr-message" class="nr-message">Избегай препятствий и набирай очки.</p>
            </div>
        </section>

        <!-- SLOTS GAME -->
        <div id="game-slots" class="hidden space-y-6">
            <div class="flex items-center justify-between bg-cybercard p-4 rounded-xl border border-cyberneon/30">
                <button onclick="returnToLobby()" class="flex items-center gap-2 text-cyberneon hover:text-white font-orbitron font-semibold text-sm transition-colors">
                    <span class="">←</span> НАЗАД В ЛОББИ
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
                    <span class="">←</span> НАЗАД В ЛОББИ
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
                            <input type="text" inputmode="numeric" oninput="cleanBetInput(this)" id="mines-bet" value="20" class="w-full bg-slate-900 border border-slate-700 rounded-xl px-4 py-2.5 text-white font-orbitron focus:border-cyberpink outline-none">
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
                    <span class="">←</span> НАЗАД В ЛОББИ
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
                        <input type="text" inputmode="numeric" oninput="cleanBetInput(this)" id="ml-bet-input" value="25" class="w-full bg-slate-900 border border-slate-700 rounded-xl px-4 py-3 text-white font-orbitron focus:border-emerald-500 outline-none text-center">
                    </div>
                    <button onclick="playCardHighLow('lower')" class="py-4 bg-gradient-to-r from-cyan-600 to-blue-600 hover:from-cyan-500 hover:to-blue-500 text-white font-orbitron font-bold rounded-xl shadow-[0_0_15px_rgba(16,185,129,0.3)] transition-all flex items-center justify-center gap-2">
                        <span class="">▼</span> МЕНЬШЕ (Младше)
                    </button>
                    <button onclick="playCardHighLow('higher')" class="py-4 bg-gradient-to-r from-emerald-600 to-teal-500 hover:from-emerald-500 hover:to-teal-400 text-white font-orbitron font-bold rounded-xl shadow-[0_0_15px_rgba(16,185,129,0.3)] transition-all flex items-center justify-center gap-2">
                        <span class="">▲</span> БОЛЬШЕ (Старше)
                    </button>
                </div>
            </div>
        </div>

        <!-- BLACKJACK GAME -->
        <div id="game-blackjack" class="hidden space-y-6">
            <div class="flex items-center justify-between bg-cybercard p-4 rounded-xl border border-purple-500/30">
                <button onclick="returnToLobby()" class="flex items-center gap-2 text-purple-400 hover:text-white font-orbitron font-semibold text-sm transition-colors">
                    <span class="">←</span> НАЗАД В ЛОББИ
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
                        <input type="text" inputmode="numeric" oninput="cleanBetInput(this)" id="bj-bet-input" value="50" class="w-24 bg-slate-900 border border-slate-700 rounded-xl px-3 py-2 text-white font-orbitron focus:border-purple-500 outline-none text-center">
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
                    <span class="">←</span> НАЗАД В ЛОББИ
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
                        <input type="text" inputmode="numeric" oninput="cleanBetInput(this)" id="holdem-bet-input" value="30" class="w-24 bg-slate-900 border border-slate-700 rounded-xl px-3 py-2 text-white font-orbitron focus:border-amber-500 outline-none text-center">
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

        <!-- PLINKO GAME -->
        <div id="game-plinko" class="hidden space-y-6">
            <div class="flex items-center justify-between bg-cybercard p-4 rounded-xl border border-fuchsia-400/30">
                <button onclick="returnToLobby()" class="text-fuchsia-300 hover:text-white font-orbitron font-semibold text-sm transition-colors">← НАЗАД В ЛОББИ</button>
                <h2 class="font-orbitron text-xl font-bold text-white"><span class="text-fuchsia-400">NEON</span> PLINKO</h2>
                <div class="w-10"></div>
            </div>
            <div class="grid lg:grid-cols-3 gap-6">
                <div class="lg:col-span-2 bg-cybercard rounded-2xl p-3 border border-fuchsia-400/30 flex justify-center">
                    <canvas id="plinko-canvas" width="960" height="880" style="width:100%;max-width:520px;aspect-ratio:480/440"></canvas>
                </div>
                <div class="bg-cybercard rounded-2xl p-6 border border-fuchsia-400/30 space-y-4">
                    <div>
                        <label class="block text-xs text-slate-400 mb-1 font-orbitron">СТАВКА ($)</label>
                        <input type="text" inputmode="numeric" oninput="cleanBetInput(this)" id="plinko-bet" value="20" class="w-full bg-slate-900 border border-slate-700 rounded-xl px-4 py-3 text-white font-orbitron focus:outline-none focus:border-fuchsia-400">
                    </div>
                    <div>
                        <label class="block text-xs text-slate-400 mb-1 font-orbitron">РИСК</label>
                        <div class="grid grid-cols-3 gap-2">
                            <button id="pl-risk-low" onclick="plSetRisk('low')" class="py-2 rounded-lg font-orbitron text-xs">НИЗКИЙ</button>
                            <button id="pl-risk-med" onclick="plSetRisk('med')" class="py-2 rounded-lg font-orbitron text-xs">СРЕДНИЙ</button>
                            <button id="pl-risk-high" onclick="plSetRisk('high')" class="py-2 rounded-lg font-orbitron text-xs">ВЫСОКИЙ</button>
                        </div>
                    </div>
                    <button onclick="plDrop()" class="w-full bg-fuchsia-500 hover:bg-fuchsia-400 text-white font-orbitron font-bold py-3 rounded-xl transition-all tracking-wider">🔴 БРОСИТЬ ШАР</button>
                    <button onclick="plAuto()" class="w-full bg-slate-800 hover:bg-slate-700 text-fuchsia-300 font-orbitron font-bold py-2.5 rounded-xl border border-fuchsia-500/40 text-sm">АВТО x10</button>
                    <div id="plinko-msg" class="min-h-[2.5rem] text-center font-orbitron text-sm text-slate-300">Бросайте шар!</div>
                    <div id="plinko-history" class="flex flex-wrap gap-1.5"></div>
                    <p class="text-xs text-slate-500">Возврат ≈97%. Чем выше риск, тем больше множители на краях и меньше в центре.</p>
                </div>
            </div>
        </div>

        <!-- AVIATRON RAIDERS -->
        <div id="game-aviatron" class="hidden space-y-6">
            <div class="flex items-center justify-between bg-cybercard p-4 rounded-xl border border-orange-500/30">
                <button onclick="returnToLobby()" class="text-orange-400 hover:text-white font-orbitron font-semibold text-sm transition-colors">← НАЗАД В ЛОББИ</button>
                <h2 class="font-orbitron text-xl font-bold text-white"><span class="text-orange-400">AVIATRON</span> RAIDERS</h2>
                <div class="w-10"></div>
            </div>
            <div class="grid lg:grid-cols-3 gap-6">
                <div class="lg:col-span-2 bg-cybercard rounded-2xl p-3 border border-orange-500/30 space-y-3">
                    <div id="av-hist" class="flex gap-1.5 overflow-hidden min-h-[1.75rem]"></div>
                    <canvas id="av-canvas" width="960" height="540" style="width:100%;aspect-ratio:16/9;border-radius:12px;background:#05030f;display:block"></canvas>
                </div>
                <div class="bg-cybercard rounded-2xl p-6 border border-orange-500/30 space-y-4">
                    <div>
                        <label class="block text-xs text-slate-400 mb-1 font-orbitron">СТАВКА ($)</label>
                        <input type="text" inputmode="numeric" oninput="cleanBetInput(this)" id="av-bet" value="50" class="w-full bg-slate-900 border border-slate-700 rounded-xl px-4 py-3 text-white font-orbitron focus:outline-none focus:border-orange-400">
                        <div class="flex gap-1.5 mt-2 flex-wrap">
                            <button type="button" onclick="avSetBet(10)" class="px-3 py-1 rounded-full text-xs font-orbitron bg-orange-500/10 text-orange-300 border border-orange-500/40">10</button>
                            <button type="button" onclick="avSetBet(50)" class="px-3 py-1 rounded-full text-xs font-orbitron bg-orange-500/10 text-orange-300 border border-orange-500/40">50</button>
                            <button type="button" onclick="avSetBet(100)" class="px-3 py-1 rounded-full text-xs font-orbitron bg-orange-500/10 text-orange-300 border border-orange-500/40">100</button>
                            <button type="button" onclick="avSetBet(500)" class="px-3 py-1 rounded-full text-xs font-orbitron bg-orange-500/10 text-orange-300 border border-orange-500/40">500</button>
                            <button type="button" onclick="avSetBet('half')" class="px-3 py-1 rounded-full text-xs font-orbitron bg-slate-800 text-slate-300 border border-slate-600">½</button>
                            <button type="button" onclick="avSetBet('double')" class="px-3 py-1 rounded-full text-xs font-orbitron bg-slate-800 text-slate-300 border border-slate-600">x2</button>
                        </div>
                    </div>
                    <div>
                        <label class="block text-xs text-slate-400 mb-1 font-orbitron">АВТО-ВЫВОД (x) — необязательно</label>
                        <input type="text" inputmode="decimal" id="av-auto" placeholder="например 2.00" class="w-full bg-slate-900 border border-slate-700 rounded-xl px-4 py-3 text-white font-orbitron focus:outline-none focus:border-orange-400">
                    </div>
                    <button id="av-btn" onclick="avAction()" class="w-full bg-orange-500 hover:bg-orange-400 text-white font-orbitron font-bold py-3 rounded-xl transition-all tracking-wider">🚀 ВЗЛЁТ</button>
                    <div id="av-msg" class="min-h-[3rem] text-center font-orbitron text-sm text-slate-300">Сделайте ставку и нажмите «Взлёт»! (пробел — действие)</div>
                    <p class="text-xs text-slate-500">Демо на виртуальные очки. Параметры как у оригинала: RTP ≈ 92%, высокая волатильность, максимум x3000. Раунд может закончиться сразу на x1.00 — забирайте вовремя.</p>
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
        <p>&copy; 2026 NEON VAULT. Все права защищены. ДЕМО-АРКАДА · ТОЛЬКО ДЛЯ РАЗВЛЕЧЕНИЯ.</p>
    </footer>

    <script>
        let globalBalance = 5000;

        // --- ACCOUNTS (localStorage, virtual money) ---
        const ACC_KEY = 'shadow_accounts_v1', SESSION_KEY = 'shadow_session_v1';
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
            if (name.length < 2 || pass.length < 4) { err.innerText = 'Логин — от 2 символов, пароль — от 4 символов'; return; }
            const accs = loadAccounts();
            const h = await hashPass(name, pass);
            if (mode === 'register') {
                if (accs[name]) { err.innerText = 'Этот логин уже занят'; return; }
                accs[name] = { hash: h, balance: 5000 };
                saveAccounts(accs);
            } else if (!accs[name] || accs[name].hash !== h) { err.innerText = 'Неверный логин или пароль'; return; }
            startSession(name);
        }
        function startSession(name) {
            const accs = loadAccounts();
            currentUser = name;
            if (accs[name].setBal65840) { accs[name].balance = 5000; delete accs[name].setBal65840; saveAccounts(accs); }
            globalBalance = accs[name].balance;
            try { localStorage.setItem(SESSION_KEY, name); } catch (e) {}
            document.getElementById('user-name').innerText = name;
            document.getElementById('auth-modal').classList.add('hidden');
            document.getElementById('auth-error').innerText = '';
            updateBalanceDisplay();
            if (document.getElementById('vault-tournaments-panel')) renderNeonCup();
        }
        function logout() {
            try { localStorage.removeItem(SESSION_KEY); } catch (e) {}
            location.reload();
        }
        const REFILL_MS = 24 * 60 * 60 * 1000;
        function resetBalance() {
            const accs = loadAccounts(), a = accs[currentUser];
            if (!a) return;
            const left = (a.lastRefill || 0) + REFILL_MS - Date.now();
            if (left > 0) {
                const min = Math.ceil(left / 60000);
                showToast('Следующее пополнение через ' + Math.floor(min / 60) + ' ч ' + (min % 60) + ' мин');
                return;
            }
            a.lastRefill = Date.now(); saveAccounts(accs);
            globalBalance = 5000; updateBalanceDisplay();
        }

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

        function showVaultPanel(name) {
            const ids = ['lobby-view','vault-games-panel','vault-tournaments-panel','vault-about-panel'];
            ids.forEach(id => document.getElementById(id).classList.add('hidden'));
            const target = name === 'home' ? 'lobby-view' : 'vault-' + name + '-panel';
            document.getElementById(target).classList.remove('hidden');
            document.querySelectorAll('[data-vault-tab]').forEach(btn => btn.classList.toggle('active', btn.dataset.vaultTab === name));
            if (name === 'tournaments') renderNeonCup();
            avStop();
            ['slots','mines','moreless','blackjack','holdem','roulette','plinko','nightrunner','aviatron'].forEach(g => document.getElementById('game-' + g).classList.add('hidden'));
            window.scrollTo({ top: 0, behavior: 'smooth' });
        }

        function switchGame(gameName) {
            ['lobby-view','vault-games-panel','vault-tournaments-panel','vault-about-panel'].forEach(id => document.getElementById(id).classList.add('hidden'));
            document.querySelectorAll('[data-vault-tab]').forEach(btn => btn.classList.remove('active'));
            document.getElementById('game-slots').classList.add('hidden');
            document.getElementById('game-mines').classList.add('hidden');
            document.getElementById('game-moreless').classList.add('hidden');
            document.getElementById('game-blackjack').classList.add('hidden');
            document.getElementById('game-holdem').classList.add('hidden');
            document.getElementById('game-roulette').classList.add('hidden');
            document.getElementById('game-plinko').classList.add('hidden');
            document.getElementById('game-nightrunner').classList.add('hidden');
            avStop();
            document.getElementById('game-aviatron').classList.add('hidden');

            document.getElementById('game-' + gameName).classList.remove('hidden');
            window.scrollTo({ top: 0, behavior: 'smooth' });

            if (gameName === 'mines') initMinesGrid();
            if (gameName === 'moreless') initCardHighLow();
            if (gameName === 'plinko') initPlinko();
            if (gameName === 'nightrunner') nrInit();
            if (gameName === 'aviatron') avInit();
        }

        function returnToLobby() {
            document.getElementById('game-slots').classList.add('hidden');
            document.getElementById('game-mines').classList.add('hidden');
            document.getElementById('game-moreless').classList.add('hidden');
            document.getElementById('game-blackjack').classList.add('hidden');
            document.getElementById('game-holdem').classList.add('hidden');
            document.getElementById('game-roulette').classList.add('hidden');
            document.getElementById('game-plinko').classList.add('hidden');
            document.getElementById('game-nightrunner').classList.add('hidden');
            avStop();
            document.getElementById('game-aviatron').classList.add('hidden');
            nrStop();
            document.getElementById('lobby-view').classList.remove('hidden');
            document.querySelectorAll('[data-vault-tab]').forEach(btn => btn.classList.toggle('active', btn.dataset.vaultTab === 'home'));
            window.scrollTo({ top: 0, behavior: 'smooth' });
        }


        // --- NEON CUP: local, skill-based demo tournament ---
        const NEON_CUP_KEY = 'neon_vault_cup_scores_v1';
        let neonCupJoined = false, neonCupActive = false, neonCupScore = 0, neonCupTime = 15, neonCupTimer = null;
        function loadNeonCupScores(){ try{return JSON.parse(localStorage.getItem(NEON_CUP_KEY))||{};}catch(e){return {};} }
        function saveNeonCupScores(data){ try{localStorage.setItem(NEON_CUP_KEY,JSON.stringify(data));}catch(e){} }
        function joinNeonCup(){
            if(!currentUser){showToast('Сначала войди или зарегистрируйся в аккаунте.');return;}
            neonCupJoined=true;
            const joined=JSON.parse(localStorage.getItem('neon_vault_cup_members_v1')||'[]');
            if(!joined.includes(currentUser)){joined.push(currentUser);localStorage.setItem('neon_vault_cup_members_v1',JSON.stringify(joined));}
            renderNeonCup(); showToast('Ты зарегистрирован в NEON CUP!');
        }
        function renderNeonCup(){
            const scores=loadNeonCupScores();
            const mine=currentUser?scores[currentUser]:null;
            document.getElementById('tourney-best').textContent=mine?mine.score:0;
            document.getElementById('tourney-round-best').textContent=mine?mine.score:0;
            const members=JSON.parse(localStorage.getItem('neon_vault_cup_members_v1')||'[]');
            neonCupJoined=!!(currentUser&&members.includes(currentUser));
            document.getElementById('tourney-join').textContent=neonCupJoined?'ВЫ ЗАРЕГИСТРИРОВАНЫ':'УЧАСТВОВАТЬ';
            document.getElementById('tourney-join').disabled=neonCupJoined;
            document.getElementById('tourney-join-status').textContent=neonCupJoined?'УЧАСТНИК NEON CUP':'ВХОД СВОБОДНЫЙ';
            document.getElementById('tourney-player-status').textContent=!currentUser?'Войди в аккаунт, чтобы зарегистрироваться.':(neonCupJoined?'Ты участвуешь! Можно начинать раунд.':'Нажми «Участвовать», чтобы зарегистрироваться.');
            const rows=Object.entries(scores).sort((a,b)=>b[1].score-a[1].score||a[0].localeCompare(b[0])).slice(0,10);
            document.getElementById('tourney-leaderboard').innerHTML=rows.length?rows.map((r,i)=>`<div class="vault-leader-row ${currentUser===r[0]?'me':''}"><span class="vault-leader-rank">#${i+1}</span><span class="vault-leader-name">${escapeTournamentText(r[0])}${currentUser===r[0]?' · ВЫ':''}</span><b class="vault-leader-score">${r[1].score} очк.</b></div>`).join(''):'<div class="vault-leader-row"><span class="vault-leader-rank">—</span><span class="vault-leader-name">Пока нет результатов. Стань первым!</span><b class="vault-leader-score">0</b></div>';
            document.getElementById('tourney-start').disabled=!neonCupJoined||neonCupActive;
        }
        function escapeTournamentText(value){return String(value).replace(/[&<>"']/g,c=>({'&':'&amp;','<':'&lt;','>':'&gt;','"':'&quot;',"'":'&#39;'}[c]));}
        function startNeonRound(){
            if(!currentUser){showToast('Войди в аккаунт, чтобы участвовать.');return;}
            if(!neonCupJoined){showToast('Сначала зарегистрируйся в турнире.');return;}
            if(neonCupActive)return;
            neonCupActive=true;neonCupScore=0;neonCupTime=15;
            document.getElementById('tourney-score').textContent='0';document.getElementById('tourney-time').textContent='15';
            document.getElementById('tourney-idle').classList.add('hidden');
            document.getElementById('tourney-start').disabled=true;
            document.getElementById('tourney-message').textContent='Раунд начался! Лови неоновую цель.';
            moveNeonTarget();
            neonCupTimer=setInterval(()=>{neonCupTime--;document.getElementById('tourney-time').textContent=neonCupTime;if(neonCupTime<=0)finishNeonRound();},1000);
        }
        function moveNeonTarget(){
            const arena=document.getElementById('tourney-arena'),target=document.getElementById('tourney-target');
            const maxX=Math.max(0,arena.clientWidth-72),maxY=Math.max(0,arena.clientHeight-72);
            target.style.left=(8+Math.random()*Math.max(0,maxX-16))+'px';target.style.top=(8+Math.random()*Math.max(0,maxY-16))+'px';target.classList.remove('hidden');
        }
        function hitNeonTarget(){if(!neonCupActive)return;neonCupScore++;document.getElementById('tourney-score').textContent=neonCupScore;moveNeonTarget();}
        function finishNeonRound(){
            clearInterval(neonCupTimer);neonCupActive=false;document.getElementById('tourney-target').classList.add('hidden');
            const scores=loadNeonCupScores(),previous=scores[currentUser]?.score||0;
            if(neonCupScore>previous){scores[currentUser]={score:neonCupScore,updated:Date.now()};saveNeonCupScores(scores);document.getElementById('tourney-message').textContent='Раунд завершён! Новый рекорд: '+neonCupScore+' очков.';}
            else{document.getElementById('tourney-message').textContent='Раунд завершён! Результат: '+neonCupScore+' очков. Лучший результат: '+previous+'.';}
            document.getElementById('tourney-idle').classList.remove('hidden');document.getElementById('tourney-idle').textContent='РАУНД ЗАВЕРШЁН';
            renderNeonCup();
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
                globalBalance += slotBet;
                msg.innerHTML = `<span class="text-cyberneon">Два одинаковых — ставка $${slotBet} возвращена.</span>`;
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
            const mb = readBet('mines-bet', 5); if (mb === null) return;
            currentMinesBet = mb;
            let mineCount = parseInt(document.getElementById('mines-count').value);
            mineCount = Math.max(1, Math.min(24, isNaN(mineCount) ? 3 : mineCount));

            if (globalBalance < currentMinesBet) {
                showToast('Недостаточно средств на балансе!');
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
                cell.innerHTML = '<span class="text-red-500">💣</span>';
                endMinesGame(false);
            } else {
                cell.classList.add('revealed', 'bg-cyberpink/20', 'border-cyberpink');
                cell.innerHTML = '<span class="text-cyberpink">💎</span>';
                revealedCount++;
                currentMultiplier = minesMultiplier(revealedCount, minesList.length);
                document.getElementById('mines-multiplier').innerText = currentMultiplier.toFixed(2) + 'x';
                let totalWin = Math.floor(currentMinesBet * currentMultiplier);
                document.getElementById('cashout-amount').innerText = '$' + totalWin;
                document.getElementById('mines-cashout-btn').disabled = false;
                if (revealedCount === 25 - minesList.length) cashoutMines();
            }
        }

        function minesMultiplier(k, m) {
            let p = 1;
            for (let i = 0; i < k; i++) p *= (25 - m - i) / (25 - i);
            return Math.floor(0.97 / p * 100) / 100;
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
                    cell.innerHTML = '<span class="text-red-500">💣</span>';
                    cell.classList.add('bg-red-900/40', 'border-red-500');
                }
            }
            minesGameActive = false;
            document.getElementById('mines-start-btn').innerText = 'НАЧАТЬ ИГРУ';
            document.getElementById('mines-start-btn').disabled = false;
            document.getElementById('mines-cashout-btn').disabled = true;

            if (won) {
                showToast('Поздравляем! Вы забрали выигрыш: $' + winAmount);
            } else {
                showToast('Вы подорвались на мине! Ставка сгорела.');
            }
        }

        // --- MORE / LESS CARD GAME LOGIC ---
        const cardValues = ['2', '3', '4', '5', '6', '7', '8', '9', '10', 'J', 'Q', 'K', 'A'];
        const cardSuits = ['♠', '♣', '♥', '♦'];
        let currentCard = { valIndex: 5, suit: '♠' };
        let cardStreak = 0;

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
            const bet = readBet('ml-bet-input', 5); if (bet === null) return;
            if (globalBalance < bet) {
                showToast('Недостаточно средств!');
                return;
            }
            const cnt = guess === 'higher' ? 12 - hlCurrentCard.rank : hlCurrentCard.rank;
            if (cnt === 0) { showToast(guess === 'higher' ? 'Выше туза карт нет!' : 'Ниже двойки карт нет!'); return; }
            const mult = Math.max(1.02, Math.floor(11.6 / cnt * 100) / 100);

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
                let payout = Math.floor(bet * mult);
                globalBalance += payout;
                statusEl.innerHTML = `<span class="text-emerald-400 font-bold">ПОБЕДА! x${mult.toFixed(2)} — выигрыш $${payout}!</span>`;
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
            for (let i = deck.length - 1; i > 0; i--) { const j = Math.floor(Math.random() * (i + 1)); [deck[i], deck[j]] = [deck[j], deck[i]]; }
            return deck;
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
            const bb = readBet('bj-bet-input', 10); if (bb === null) return;
            bjBet = bb;
            if (globalBalance < bjBet) {
                showToast('Недостаточно средств!');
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
                showToast('Недостаточно средств для удвоения!');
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

        // --- BET INPUT HELPERS ---
        function cleanBetInput(el) { el.value = el.value.replace(/\D/g, '').replace(/^0+/, '').slice(0, 9); }
        function showToast(text) {
            let t = document.getElementById('toast');
            if (!t) {
                t = document.createElement('div'); t.id = 'toast';
                t.style.cssText = 'position:fixed;left:50%;bottom:24px;transform:translateX(-50%);background:#1e293b;color:#fff;border:1px solid #ec4899;padding:10px 18px;border-radius:12px;z-index:9999;font-size:14px;max-width:90vw;text-align:center';
                document.body.appendChild(t);
            }
            t.textContent = text; t.style.display = 'block';
            clearTimeout(t._h); t._h = setTimeout(() => { t.style.display = 'none'; }, 2500);
        }
        function readBet(id, min) {
            const v = parseInt(document.getElementById(id).value, 10);
            if (isNaN(v) || v < min) { showToast('Введите ставку от $' + min); return null; }
            return v;
        }

        // --- HOLDEM POKER LOGIC (Casino Hold'em: Ante / Call) ---
        const HE_VAL = {'2':2,'3':3,'4':4,'5':5,'6':6,'7':7,'8':8,'9':9,'10':10,'J':11,'Q':12,'K':13,'A':14};
        const HE_NAMES = ['Старшая карта','Пара','Две пары','Тройка','Стрит','Флэш','Фулл-хаус','Каре','Стрит-флэш'];
        let holdemPlayer = [], holdemDealer = [], holdemCommunity = [], holdemAnte = 30;

        function evalFive(cs) {
            const v = cs.map(c => HE_VAL[c.val]).sort((x, y) => y - x);
            const flush = cs.every(c => c.suit === cs[0].suit);
            let sh = 0;
            if (new Set(v).size === 5) { if (v[0] - v[4] === 4) sh = v[0]; else if (v[0] === 14 && v[1] === 5) sh = 5; }
            const cnt = {}; v.forEach(x => cnt[x] = (cnt[x] || 0) + 1);
            const g = Object.keys(cnt).map(k => [cnt[k], +k]).sort((x, y) => y[0] - x[0] || y[1] - x[1]);
            const tb = g.map(x => x[1]);
            if (sh && flush) return [8, sh];
            if (g[0][0] === 4) return [7, ...tb];
            if (g[0][0] === 3 && g[1][0] === 2) return [6, ...tb];
            if (flush) return [5, ...v];
            if (sh) return [4, sh];
            if (g[0][0] === 3) return [3, ...tb];
            if (g[0][0] === 2 && g[1][0] === 2) return [2, ...tb];
            if (g[0][0] === 2) return [1, ...tb];
            return [0, ...v];
        }
        function cmpRank(a, b) {
            for (let i = 0; i < Math.max(a.length, b.length); i++) { const d = (a[i] || 0) - (b[i] || 0); if (d) return d > 0 ? 1 : -1; }
            return 0;
        }
        function bestHand(cards) {
            if (cards.length === 5) return evalFive(cards);
            let best = null;
            const n = cards.length;
            const consider = (skip) => {
                const r = evalFive(cards.filter((_, k) => !skip.includes(k)));
                if (!best || cmpRank(r, best) > 0) best = r;
            };
            for (let i = 0; i < n; i++) {
                if (n === 6) consider([i]);
                else for (let j = i + 1; j < n; j++) consider([i, j]);
            }
            return best;
        }
        function handName(r) { return (r[0] === 8 && r[1] === 14) ? 'Роял-флэш' : HE_NAMES[r[0]]; }
        function dealerQualifies(r) { return r[0] >= 2 || (r[0] === 1 && r[1] >= 4); }
        function anteBonus(r) {
            if (r[0] === 8) return r[1] === 14 ? 100 : 20;
            return {7: 10, 6: 3, 5: 2}[r[0]] || 1;
        }

        function startHoldem() {
            const ante = readBet('holdem-bet-input', 10); if (ante === null) return;
            if (globalBalance < ante * 3) { showToast('Нужно минимум Ante + Call (3x от ставки)!'); return; }
            holdemAnte = ante;
            globalBalance -= holdemAnte;
            updateBalanceDisplay();

            const deck = createDeck();
            holdemPlayer = [deck.pop(), deck.pop()];
            holdemDealer = [deck.pop(), deck.pop()];
            holdemCommunity = [deck.pop(), deck.pop(), deck.pop(), deck.pop(), deck.pop()];

            renderHoldemCards(3, false);
            document.getElementById('holdem-pot').innerText = '$' + holdemAnte;
            document.getElementById('holdem-message').innerText = 'Флоп выложен. Колл (2x) или Пас?';
            document.getElementById('holdem-bet-controls').classList.add('hidden');
            document.getElementById('holdem-action-controls').classList.remove('hidden');
            document.getElementById('holdem-dealer-desc').innerText = 'Скрыты';
            document.getElementById('holdem-player-desc').innerText = handName(bestHand(holdemPlayer.concat(holdemCommunity.slice(0, 3))));
        }

        function cardHtml(c) {
            return `<div class="w-12 h-16 bg-slate-900 border border-amber-500/40 rounded-lg flex flex-col items-center justify-center font-orbitron font-bold text-white text-xs"><span>${c.val}</span><span class="${['♥','♦'].includes(c.suit)?'text-red-500':'text-amber-400'}">${c.suit}</span></div>`;
        }
        const CARD_BACK = `<div class="w-12 h-16 bg-slate-900 border border-amber-500/40 rounded-lg flex items-center justify-center font-orbitron text-white text-xs">🎴</div>`;

        // showCommunity: number of open community cards (true = all 5)
        function renderHoldemCards(showCommunity, showDealer) {
            const shown = showCommunity === true ? 5 : (showCommunity || 0);
            document.getElementById('holdem-player-cards').innerHTML = holdemPlayer.map(cardHtml).join('');
            document.getElementById('holdem-dealer-cards').innerHTML = holdemDealer.map(c => showDealer ? cardHtml(c) : CARD_BACK).join('');
            document.getElementById('holdem-community-cards').innerHTML = holdemCommunity.map((c, i) => i < shown ? cardHtml(c) : CARD_BACK).join('');
        }

        function holdemFold() {
            document.getElementById('holdem-message').innerText = 'Вы сбросили карты. Ante проиграна.';
            resetHoldemControls();
        }

        function holdemCall() {
            const play = holdemAnte * 2;
            if (globalBalance < play) { showToast('Недостаточно средств для Колл!'); return; }
            globalBalance -= play;
            renderHoldemCards(true, true);

            const p = bestHand(holdemPlayer.concat(holdemCommunity));
            const d = bestHand(holdemDealer.concat(holdemCommunity));
            document.getElementById('holdem-player-desc').innerText = handName(p);
            document.getElementById('holdem-dealer-desc').innerText = handName(d);
            document.getElementById('holdem-pot').innerText = '$' + (holdemAnte * 3);

            const cmp = cmpRank(p, d);
            let payout = 0, text;
            if (cmp > 0 && !dealerQualifies(d)) {
                payout = holdemAnte * 2 + play; // Ante pays 1:1, Call pushes
                text = 'Дилер не квалифицировался (нужна пара 4-к). Ante выиграна, Колл возвращён.';
            } else if (cmp > 0) {
                payout = holdemAnte * (1 + anteBonus(p)) + play * 2;
                text = 'Победа! ' + handName(p) + ' сильнее.';
            } else if (cmp === 0) {
                payout = holdemAnte + play;
                text = 'Ничья — ставки возвращены.';
            } else {
                text = 'Дилер выиграл: ' + handName(d) + '.';
            }
            globalBalance += payout;
            const net = payout - holdemAnte - play;
            const color = net > 0 ? 'text-amber-400' : (net === 0 ? 'text-slate-300' : 'text-red-400');
            document.getElementById('holdem-message').innerHTML = `<span class="${color}">${text} ${net >= 0 ? '+' : '−'}$${Math.abs(net)}</span>`;
            updateBalanceDisplay();
            resetHoldemControls();
        }

        function resetHoldemControls() {
            document.getElementById('holdem-bet-controls').classList.remove('hidden');
            document.getElementById('holdem-action-controls').classList.add('hidden');
        }


        // --- PLINKO LOGIC ---
        const PL_ROWS = 12, PL_SEG = 115;
        const PL_TABLE = { low: [0.4,1,1.1,1.4,1.6,3,10], med: [0.2,0.6,1.1,2,4,11,33], high: [0.1,0.2,0.7,2,8.1,24,170] };
        const PL = { W: 480, H: 440, s: 34, top: 36, slotY: 392, slotH: 30 };
        PL.rowH = (PL.slotY - 20 - PL.top) / (PL_ROWS - 1);
        let plRisk = 'med', plBalls = [], plFlash = {}, plRaf = 0, plHist = [], plAutoOn = false;
        const plMult = (risk, k) => PL_TABLE[risk][Math.abs(k - 6)];
        const plColor = m => m >= 10 ? '#f43f5e' : m >= 2 ? '#f59e0b' : m >= 1 ? '#22d3ee' : '#64748b';

        function initPlinko() { plSetRisk(plRisk, true); plDraw(performance.now()); }
        function plSetRisk(r, force) {
            if (!force && plBalls.length) { showToast('Дождитесь, пока шары упадут'); return; }
            plRisk = r;
            ['low', 'med', 'high'].forEach(x => {
                document.getElementById('pl-risk-' + x).className = 'py-2 rounded-lg font-orbitron text-xs ' + (x === r ? 'bg-fuchsia-500 text-white' : 'bg-slate-800 text-slate-300 hover:bg-slate-700');
            });
            plDraw(performance.now());
        }
        function plXY(b, now) {
            const e = (now - b.t0) / PL_SEG - 0.8;
            const o = r => (b.cum[r] - r / 2) * PL.s;
            const y = r => r < PL_ROWS ? PL.top + r * PL.rowH - 9 : PL.slotY + PL.slotH / 2;
            if (e < 0) { const f = (e + 0.8) / 0.8; return [PL.W / 2, -10 + (y(0) + 10) * f * f]; }
            const seg = Math.min(Math.floor(e), PL_ROWS);
            if (seg >= PL_ROWS) return [PL.W / 2 + o(PL_ROWS), y(PL_ROWS)];
            const f = e - seg;
            return [PL.W / 2 + o(seg) + (o(seg + 1) - o(seg)) * f, y(seg) + (y(seg + 1) - y(seg)) * f * f - Math.sin(Math.PI * f) * 5];
        }
        function plDraw(now) {
            const g = document.getElementById('plinko-canvas').getContext('2d');
            g.setTransform(2, 0, 0, 2, 0, 0); g.clearRect(0, 0, PL.W, PL.H);
            g.fillStyle = '#e9d5ff';
            for (let r = 0; r < PL_ROWS; r++) for (let j = 0; j < r + 3; j++) {
                g.beginPath(); g.arc(PL.W / 2 + (j - (r + 2) / 2) * PL.s, PL.top + r * PL.rowH, 2.6, 0, 6.3); g.fill();
            }
            g.textAlign = 'center'; g.font = 'bold 9px sans-serif';
            for (let k = 0; k <= 12; k++) {
                const m = plMult(plRisk, k), x = PL.W / 2 + (k - 6) * PL.s, lit = plFlash[k] && now - plFlash[k] < 350;
                g.globalAlpha = lit ? 1 : 0.3; g.fillStyle = plColor(m);
                g.fillRect(x - PL.s / 2 + 1, PL.slotY, PL.s - 2, PL.slotH);
                g.globalAlpha = 1; g.fillStyle = '#fff'; g.fillText(m + 'x', x, PL.slotY + 18);
            }
            plBalls.forEach(b => {
                const [x, y] = plXY(b, now);
                g.shadowColor = '#ec4899'; g.shadowBlur = 12; g.fillStyle = '#ec4899';
                g.beginPath(); g.arc(x, y, 6, 0, 6.3); g.fill(); g.shadowBlur = 0;
            });
        }
        function plLoop(now) {
            now = performance.now(); plDraw(now);
            const flashing = Object.values(plFlash).some(t => now - t < 400);
            plRaf = (plBalls.length || flashing) ? requestAnimationFrame(plLoop) : 0;
        }
        function plDrop() {
            if (plBalls.length >= 12) { showToast('Слишком много шаров сразу!'); return false; }
            const bet = readBet('plinko-bet', 5); if (bet === null) return false;
            if (globalBalance < bet) { showToast('Недостаточно средств!'); return false; }
            globalBalance -= bet; updateBalanceDisplay();
            const cum = [0];
            for (let i = 0; i < PL_ROWS; i++) cum.push(cum[i] + (Math.random() < 0.5 ? 1 : 0));
            const b = { cum, bet, risk: plRisk, t0: performance.now() };
            plBalls.push(b);
            setTimeout(() => plLand(b), (PL_ROWS + 0.8) * PL_SEG + 20);
            if (!plRaf) plRaf = requestAnimationFrame(plLoop);
            return true;
        }
        function plLand(b) {
            plBalls = plBalls.filter(x => x !== b);
            const k = b.cum[PL_ROWS], m = plMult(b.risk, k), win = Math.floor(b.bet * m), net = win - b.bet;
            globalBalance += win; updateBalanceDisplay(); plFlash[k] = performance.now();
            plHist.unshift({ m }); plHist = plHist.slice(0, 10);
            document.getElementById('plinko-history').innerHTML = plHist.map(h => `<span class="px-2 py-1 rounded-lg text-xs font-orbitron" style="color:${plColor(h.m)};border:1px solid ${plColor(h.m)}">${h.m}x</span>`).join('');
            document.getElementById('plinko-msg').innerHTML = `<span style="color:${plColor(m)}">x${m} — ${net >= 0 ? '+' : '−'}$${Math.abs(net)}</span>`;
            if (!plRaf) plRaf = requestAnimationFrame(plLoop);
        }
        function plAuto() {
            if (plAutoOn) return;
            plAutoOn = true; let n = 0;
            const id = setInterval(() => { if (!plDrop() || ++n >= 10) { clearInterval(id); plAutoOn = false; } }, 260);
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

        // --- NIGHT RUNNER: perspective 3D-style endless arcade racer ---
        let nrCanvas=null,nrCtx=null,nrRAF=0,nrRunning=false,nrPaused=false,nrLast=0,nrSpawn=0,nrDistance=0,nrScore=0,nrScoreFloat=0,nrLane=1,nrObstacles=[],nrRoadMarks=0,nrBest=0,nrSafeStart=0;
        function nrInit(){nrCanvas=document.getElementById('nr-canvas');if(!nrCanvas)return;nrCtx=nrCanvas.getContext('2d');nrResize();nrBest=Number(localStorage.getItem('nv_nightrunner_best')||0);document.getElementById('nr-best').textContent=nrBest;nrDraw(0);}
        function nrResize(){if(!nrCanvas)return;const r=nrCanvas.getBoundingClientRect(),d=Math.min(window.devicePixelRatio||1,2);const w=Math.max(1,Math.floor(r.width)),h=Math.max(1,Math.floor(r.height));nrCanvas.width=Math.max(1,Math.floor(w*d));nrCanvas.height=Math.max(1,Math.floor(h*d));nrCtx.setTransform(d,0,0,d,0,0);nrDraw(0);}
        function nrProject(z){const w=nrCanvas.clientWidth,h=nrCanvas.clientHeight;const t=Math.max(0,Math.min(1,z));return {y:h*.28+t*t*h*.78,half:Math.max(5,w*(.08+.38*t)),center:w/2};}
        function nrDraw(dt){if(!nrCtx||!nrCanvas)return;const c=nrCtx,w=nrCanvas.clientWidth,h=nrCanvas.clientHeight;if(!w||!h)return;c.clearRect(0,0,w,h);
          const sky=c.createLinearGradient(0,0,0,h);sky.addColorStop(0,'#080b2b');sky.addColorStop(.55,'#17104a');sky.addColorStop(1,'#050817');c.fillStyle=sky;c.fillRect(0,0,w,h);
          // neon skyline and distant glow
          c.fillStyle='rgba(192,0,255,.18)';c.beginPath();c.arc(w*.5,h*.27,h*.16,0,Math.PI*2);c.fill();
          for(let i=0;i<24;i++){const bw=w/22, x=i*bw, bh=h*(.10+((i*17)%11)/100);c.fillStyle=i%2?'#101b49':'#15103c';c.fillRect(x,h*.38-bh,bw*.78,bh);c.fillStyle='#00e5ff';for(let yy=h*.38-bh+7;yy<h*.38-5;yy+=12)if((i+Math.floor(yy))%3===0){c.fillRect(x+5,yy,2,4);c.fillRect(x+12,yy,2,4);}}
          // road trapezoid
          const topY=h*.32,bottomY=h*1.02,topW=w*.08,bottomW=w*.48;c.fillStyle='#080d24';c.beginPath();c.moveTo(w/2-topW,topY);c.lineTo(w/2+topW,topY);c.lineTo(w/2+bottomW,bottomY);c.lineTo(w/2-bottomW,bottomY);c.closePath();c.fill();
          c.strokeStyle='#00e5ff';c.lineWidth=2;c.shadowColor='#00e5ff';c.shadowBlur=12;c.beginPath();c.moveTo(w/2-topW,topY);c.lineTo(w/2-bottomW,bottomY);c.moveTo(w/2+topW,topY);c.lineTo(w/2+bottomW,bottomY);c.stroke();c.shadowBlur=0;
          // lane dashes scrolling toward player
          for(let i=0;i<12;i++){let z=((i/12+nrRoadMarks)%1),p=nrProject(z),dashH=4+z*18;for(let lane=-1;lane<=1;lane++){let x=w/2+lane*p.half*.48;c.fillStyle='rgba(0,229,255,'+(.25+z*.65)+')';c.fillRect(x-1,p.y-dashH/2,2,dashH);}}
          // horizon rails
          for(let side of [-1,1]){c.strokeStyle='#c000ff';c.lineWidth=2;c.beginPath();c.moveTo(w/2+side*topW,topY);c.lineTo(w/2+side*bottomW,bottomY);c.stroke();}
          // Traffic obstacles grow as they approach the player, moving from the horizon toward the foreground.
          nrObstacles.forEach(o=>{const p=nrProject(o.z),x=w/2+(o.lane-1)*p.half*.48,size=10+o.z*48;c.save();c.translate(x,p.y);const col=o.type===2?'#ff3b3b':o.type===3?'#ffd400':'#ff00d4';c.shadowColor=o.type===1?'#00e5ff':col;c.shadowBlur=10+o.z*12;
            if(o.type!==1){ // oncoming neon car
              c.fillStyle='#17133f';c.beginPath();c.moveTo(-size*.55,0);c.lineTo(-size*.46,-size*.48);c.lineTo(-size*.27,-size*.82);c.lineTo(size*.27,-size*.82);c.lineTo(size*.46,-size*.48);c.lineTo(size*.55,0);c.closePath();c.fill();c.strokeStyle=col;c.lineWidth=Math.max(1,size*.045);c.stroke();
              c.fillStyle='#00e5ff';c.fillRect(-size*.25,-size*.67,size*.5,size*.17);c.fillStyle=col;c.fillRect(-size*.48,-size*.12,size*.18,size*.09);c.fillRect(size*.30,-size*.12,size*.18,size*.09);if(o.type===3&&!o.sw&&Math.floor(performance.now()/110)%2){c.fillStyle='#fff';c.fillRect(-size*.55,-size*.5,size*.12,size*.12);c.fillRect(size*.43,-size*.5,size*.12,size*.12);}
            }else{ // glowing road barrier
              c.fillStyle='#092b48';c.fillRect(-size*.52,-size*.62,size*1.04,size*.62);c.strokeStyle='#00e5ff';c.lineWidth=Math.max(1,size*.05);c.strokeRect(-size*.52,-size*.62,size*1.04,size*.62);c.fillStyle='#ff00d4';c.fillRect(-size*.4,-size*.43,size*.8,size*.13);c.fillStyle='#00e5ff';c.fillRect(-size*.4,-size*.18,size*.8,size*.08);
            }c.restore();});
          // player car
          const px=w/2+(nrLane-1)*bottomW*.48,py=h*.84,carW=Math.min(76,w*.18),carH=carW*.78;c.save();c.translate(px,py);c.shadowColor='#00e5ff';c.shadowBlur=22;c.fillStyle='#101b52';c.beginPath();c.moveTo(-carW*.5,carH*.38);c.lineTo(-carW*.42,-carH*.05);c.lineTo(-carW*.22,-carH*.48);c.lineTo(carW*.22,-carH*.48);c.lineTo(carW*.42,-carH*.05);c.lineTo(carW*.5,carH*.38);c.closePath();c.fill();c.strokeStyle='#00e5ff';c.lineWidth=2;c.stroke();c.fillStyle='#b9faff';c.fillRect(-carW*.22,-carH*.35,carW*.44,carH*.18);c.fillStyle='#ff00d4';c.fillRect(-carW*.38,carH*.2,carW*.18,carH*.08);c.fillRect(carW*.2,carH*.2,carW*.18,carH*.08);c.restore();
        }
        let nrBet=0,nrAuto=0,nrMult=1,nrFree=1,nrLastBet=50,nrLastAuto=0;
        function nrSetOverlay(head,msg){const ov=document.getElementById('nr-overlay');if(!ov)return;ov.classList.remove('hidden');
          ov.innerHTML='<div class="nr-title">'+head+'</div><p>'+msg+'</p><div class="nr-betbox"><label>СТАВКА $</label><input id="nr-bet" type="text" inputmode="numeric" oninput="cleanBetInput(this)" value="'+nrLastBet+'"><div class="nr-chips">'+[10,50,100,500].map(v=>'<button type="button" onclick="document.getElementById(\'nr-bet\').value='+v+'">'+v+'</button>').join('')+'<button type="button" onclick="document.getElementById(\'nr-bet\').value=Math.min(globalBalance,999999999)">MAX</button></div><label>АВТО-ВЫВОД НА x</label><input id="nr-auto" type="text" inputmode="decimal" placeholder="выкл" value="'+(nrLastAuto||'')+'"></div><button class="nr-btn" onclick="nrStart()">НАЧАТЬ ЗАЕЗД</button><small>Ставка 0 = тренировка · ← → / A D · пробел — пауза</small>';}
        function nrPrepBet(){const bet=parseInt((document.getElementById('nr-bet')||{}).value||'0',10)||0;let auto=parseFloat(String((document.getElementById('nr-auto')||{}).value||'').replace(',','.'))||0;if(auto&&auto<1.1)auto=1.1;
          if(bet>0&&bet<10){showToast('Минимальная ставка — $10 (0 — тренировка без ставки)');return false;}
          if(bet>globalBalance){showToast('Недостаточно средств для такой ставки');return false;}
          nrLastBet=bet;nrLastAuto=auto;nrBet=bet;nrAuto=auto;nrMult=1;nrFree=1;
          if(bet>0){globalBalance-=bet;updateBalanceDisplay();}
          return true;}
        function nrStart(){if(!nrPrepBet())return;nrInit();nrObstacles=[];nrLane=1;nrScore=0;nrScoreFloat=0;nrDistance=0;nrSpawn=2.0;nrSafeStart=2.4;nrRoadMarks=0;nrRunning=true;nrPaused=false;nrLast=performance.now();
          document.getElementById('nr-score').textContent='0';document.getElementById('nr-speed').textContent='1.0x';document.getElementById('nr-mult').textContent='x1.00';document.getElementById('nr-win').textContent='$'+nrBet;
          const cb=document.getElementById('nr-cash');cb.disabled=true;cb.textContent=nrBet?'ЗАБРАТЬ':'БЕЗ СТАВКИ';
          document.getElementById('nr-overlay').classList.add('hidden');document.getElementById('nr-message').textContent=nrBet?'Ставка $'+nrBet+' принята. Множитель растёт — забери выигрыш до аварии!':'Тренировочный заезд без ставки.';document.getElementById('nr-pause').textContent='ПАУЗА';cancelAnimationFrame(nrRAF);nrRAF=requestAnimationFrame(nrLoop);}
        // Harder traffic: waves of 2 blocked lanes, fast cars (red) and swerving cars (yellow, blink before changing lane).
        function nrSpawnWave(){const t=nrScore,rnd=a=>a[Math.floor(Math.random()*a.length)];
          if(nrSafeStart>0){let lane=Math.floor(Math.random()*3);if(lane===nrLane)lane=(lane+1+Math.floor(Math.random()*2))%3;nrObstacles.push({lane,z:0,type:Math.random()<.55?0:1});return;}
          const base=()=>{const r=Math.random();if(t>80&&r<.3)return 2;return Math.random()<.5?0:1;};
          if(t>100&&Math.random()<Math.min(.65,.2+t/900)){const free=Math.max(0,Math.min(2,nrFree+rnd([-1,0,1])));for(let l=0;l<3;l++)if(l!==free)nrObstacles.push({lane:l,z:0,type:base()});nrFree=free;return;}
          const l=Math.floor(Math.random()*3);nrObstacles.push({lane:l,z:0,type:(t>180&&Math.random()<.25)?3:base()});nrFree=l;}
        function nrLoop(now){if(!nrRunning)return;if(nrPaused){nrRAF=requestAnimationFrame(nrLoop);return;}const dt=Math.min((now-nrLast)/1000,.04);nrLast=now;const speed=1+Math.min(nrScore/350,3.5);nrDistance+=dt*speed;nrRoadMarks=(nrRoadMarks+dt*speed*.55)%1;nrSpawn-=dt;nrSafeStart=Math.max(0,nrSafeStart-dt);
          if(nrSpawn<=0){nrSpawnWave();nrSpawn=Math.max(.6,1.5-nrScore/1400)*(0.85+Math.random()*.3);}
          nrObstacles.forEach(o=>{o.z+=dt*(.20+speed*.075)*(o.type===2?1.35:1);
            if(o.type===3&&!o.sw&&o.z>.45){o.sw=true;o.target=o.lane+(o.lane===0?1:o.lane===2?-1:(Math.random()<.5?-1:1));}
            if(o.sw){const d=o.target-o.lane;o.lane+=Math.sign(d)*Math.min(Math.abs(d),dt*2.8);}});
          nrObstacles=nrObstacles.filter(o=>o.z<1.12);
          // Precise collision: game ends only when the visible obstacle bounds overlap the player's car bounds.
          const cw=Math.min(76,nrCanvas.clientWidth*.18), ch=cw*.78;
          const playerX=nrCanvas.clientWidth/2+(nrLane-1)*nrCanvas.clientWidth*.48*.48;
          const playerY=nrCanvas.clientHeight*.84;
          const playerBox={left:playerX-cw*.43,right:playerX+cw*.43,top:playerY-ch*.40,bottom:playerY+ch*.30};
          const hit=nrObstacles.some(o=>{
            const pr=nrProject(o.z), size=10+o.z*48;
            const ox=nrCanvas.clientWidth/2+(o.lane-1)*pr.half*.48;
            const obstacleBox={left:ox-size*.46,right:ox+size*.46,top:pr.y-size*.76,bottom:pr.y-size*.04};
            return obstacleBox.right>=playerBox.left && obstacleBox.left<=playerBox.right &&
                   obstacleBox.bottom>=playerBox.top && obstacleBox.top<=playerBox.bottom;
          });
          if(hit){nrDraw(dt);nrEnd(false);return;}
          nrScoreFloat+=dt*12*speed;nrScore=Math.floor(nrScoreFloat);nrMult=1+nrScore/150;
          document.getElementById('nr-score').textContent=nrScore;document.getElementById('nr-speed').textContent=speed.toFixed(1)+'x';document.getElementById('nr-mult').textContent='x'+nrMult.toFixed(2);
          if(nrBet){const w=Math.floor(nrBet*nrMult),cb=document.getElementById('nr-cash');document.getElementById('nr-win').textContent='$'+w;cb.textContent='ЗАБРАТЬ $'+w;cb.disabled=nrMult<1.1;if(nrAuto&&nrMult>=nrAuto){nrCash();return;}}
          nrDraw(dt);nrRAF=requestAnimationFrame(nrLoop);}
        function nrCash(){if(!nrRunning||!nrBet)return;if(nrMult<1.1&&!nrCash.force)return;const win=Math.floor(nrBet*nrMult);globalBalance+=win;updateBalanceDisplay();nrEnd(true,win);}
        function nrEnd(cashed,win){nrRunning=false;nrPaused=false;cancelAnimationFrame(nrRAF);const bet=nrBet;nrBet=0;
          if(nrScore>nrBest){nrBest=nrScore;try{localStorage.setItem('nv_nightrunner_best',String(nrBest));}catch(e){}document.getElementById('nr-best').textContent=nrBest;}
          const cb=document.getElementById('nr-cash');cb.disabled=true;cb.textContent='ЗАБРАТЬ';
          let head,msg,line;
          if(cashed){head='ВЫВОД <span>x'+nrMult.toFixed(2)+'</span>';line='Выигрыш +$'+(win-bet)+' (ставка $'+bet+' → $'+win+')';msg='<b style="color:#10b981">'+line+'</b><br>Очки: '+nrScore+' · Рекорд: '+nrBest;}
          else if(bet){head='АВАРИЯ <span>−$'+bet+'</span>';line='Авария! Ставка $'+bet+' сгорела на x'+nrMult.toFixed(2);msg='<b style="color:#ff00d4">'+line+'</b><br>Очки: '+nrScore+' · Рекорд: '+nrBest;}
          else{head='ЗАЕЗД <span>ЗАВЕРШЁН</span>';line='Тренировка завершена: '+nrScore+' очков.';msg='Результат: <b style="color:#00e5ff">'+nrScore+'</b> · Рекорд: <b style="color:#ff00d4">'+nrBest+'</b>';}
          document.getElementById('nr-message').textContent=line;nrSetOverlay(head,msg);}
        function nrMove(dir){if(!nrRunning||nrPaused)return;nrLane=Math.max(0,Math.min(2,nrLane+dir));}
        function nrTogglePause(){if(!nrRunning)return;nrPaused=!nrPaused;document.getElementById('nr-pause').textContent=nrPaused?'ПРОДОЛЖИТЬ':'ПАУЗА';document.getElementById('nr-message').textContent=nrPaused?'Пауза':'Заезд продолжается';if(!nrPaused)nrLast=performance.now();}
        function nrStop(){if(nrRunning&&nrBet){nrCash.force=true;nrCash();nrCash.force=false;showToast('Выход из заезда: ставка автоматически выведена');}nrRunning=false;nrPaused=false;cancelAnimationFrame(nrRAF);}
        window.addEventListener('keydown',e=>{if(document.getElementById('game-nightrunner')?.classList.contains('hidden'))return;if(e.target&&e.target.tagName==='INPUT')return;if(['ArrowLeft','a','A'].includes(e.key)){e.preventDefault();nrMove(-1);}if(['ArrowRight','d','D'].includes(e.key)){e.preventDefault();nrMove(1);}if(e.key===' '){e.preventDefault();nrTogglePause();}});
        let nrTouchX=null;document.addEventListener('touchstart',e=>{if(!e.target.closest('#game-nightrunner'))return;nrTouchX=e.touches[0].clientX;},{passive:true});document.addEventListener('touchend',e=>{if(nrTouchX===null||!e.target.closest('#game-nightrunner'))return;const dx=e.changedTouches[0].clientX-nrTouchX;if(Math.abs(dx)>25)nrMove(dx>0?1:-1);nrTouchX=null;},{passive:true});
        window.addEventListener('resize',()=>{if(!document.getElementById('game-nightrunner')?.classList.contains('hidden'))nrResize();});


        // --- AVIATRON RAIDERS: crash game (virtual credits) ---
        const AV_W = 960, AV_H = 540, AV_RTP = 0.92, AV_MAX = 3000;
        let avState = 'idle', avT = 0, avMult = 1, avCrash = 2, avBet = 0, avAuto = 0, avCashed = false, avWin = 0;
        let avRAF = 0, avLast = 0, avStars = [], avRaiders = [], avTrail = [], avParts = [], avHist = [];
        let avCanvas = null, avCtx = null, avFlash = 0, avLaser = 0, avRaiderTimer = 1, avShip = {x: 90, y: AV_H - 80, a: -0.7};
        function avSetBet(v) {
            const el = document.getElementById('av-bet');
            let cur = parseInt(el.value, 10) || 10;
            if (v === 'half') cur = Math.max(10, Math.floor(cur / 2));
            else if (v === 'double') cur = Math.min(999999999, cur * 2);
            else cur = v;
            el.value = cur;
        }
        function avGenCrash() {
            let u = Math.random(); if (u < 1e-9) u = 1e-9;
            let c = Math.floor((AV_RTP / u) * 100) / 100; // P(crash >= x) = 0.92 / x  ->  RTP 92%
            return Math.max(1, Math.min(AV_MAX, c));
        }
        function avInit() {
            avCanvas = document.getElementById('av-canvas'); avCtx = avCanvas.getContext('2d');
            if (!avStars.length) for (let i = 0; i < 110; i++) avStars.push({x: Math.random() * AV_W, y: Math.random() * AV_H, z: 0.2 + Math.random() * 0.9, r: Math.random() * 1.4 + 0.4});
            avRenderHist(); avUpdateBtn();
            cancelAnimationFrame(avRAF); avLast = performance.now(); avRAF = requestAnimationFrame(avFrame);
        }
        function avStop() {
            if (avState === 'fly' && avBet && !avCashed) avCash();
            cancelAnimationFrame(avRAF); avRAF = 0;
        }
        function avAction() {
            if (avState === 'fly' && !avCashed) avCash(); else avLaunch();
        }
        function avLaunch() {
            if (avState === 'fly' && !avCashed) return;
            const bet = readBet('av-bet', 10); if (bet === null) return;
            if (bet > globalBalance) { showToast('Недостаточно средств!'); return; }
            if (avState === 'fly' && avCashed) avPushHist(avCrash); // skip the remaining flight of the previous round
            let auto = parseFloat(String(document.getElementById('av-auto').value || '').replace(',', '.')) || 0;
            if (auto && auto < 1.01) auto = 1.01;
            globalBalance -= bet; updateBalanceDisplay();
            avBet = bet; avAuto = auto; avCrash = avGenCrash();
            avT = 0; avMult = 1; avCashed = false; avWin = 0; avTrail = []; avParts = []; avRaiders = []; avFlash = 0; avLaser = 0; avRaiderTimer = 1;
            avState = 'fly';
            document.getElementById('av-msg').innerHTML = 'Ставка <b class="text-orange-400">$' + bet + '</b> принята. Забери выигрыш до налёта рейдеров!';
            avUpdateBtn();
        }
        function avCash() {
            if (avState !== 'fly' || avCashed) return;
            avCashAt(Math.floor(avMult * 100) / 100);
        }
        function avCashAt(m) {
            avWin = Math.floor(avBet * m); globalBalance += avWin; updateBalanceDisplay(); avCashed = true;
            document.getElementById('av-msg').innerHTML = '<span class="text-emerald-400">Забрано x' + m.toFixed(2) + ' — +$' + avWin + '</span><br><span class="text-slate-500 text-xs">дальше летит без тебя…</span>';
            avUpdateBtn();
        }
        function avPushHist(c) { avHist.unshift(c); avHist = avHist.slice(0, 14); avRenderHist(); }
        function avRenderHist() {
            const h = document.getElementById('av-hist'); if (!h) return;
            h.innerHTML = avHist.map(c => {
                const col = c < 2 ? 'text-rose-300 border-rose-500/50 bg-rose-500/10' : c < 10 ? 'text-cyan-300 border-cyan-400/50 bg-cyan-400/10' : 'text-amber-300 border-amber-400/60 bg-amber-400/10';
                return '<span class="px-2 py-0.5 rounded-full border text-[11px] font-orbitron whitespace-nowrap ' + col + '">x' + c.toFixed(2) + '</span>';
            }).join('') || '<span class="text-[11px] text-slate-500 font-orbitron">История раундов появится здесь</span>';
        }
        function avUpdateBtn() {
            const b = document.getElementById('av-btn'); if (!b) return;
            if (avState === 'fly' && !avCashed) {
                b.textContent = 'ЗАБРАТЬ $' + Math.floor(avBet * Math.floor(avMult * 100) / 100);
                b.className = 'w-full bg-emerald-500 hover:bg-emerald-400 text-white font-orbitron font-bold py-3 rounded-xl transition-all tracking-wider';
            } else {
                b.textContent = avState === 'idle' ? '🚀 ВЗЛЁТ' : '🚀 НОВЫЙ РАУНД';
                b.className = 'w-full bg-orange-500 hover:bg-orange-400 text-white font-orbitron font-bold py-3 rounded-xl transition-all tracking-wider';
            }
        }
        function avCrashNow() {
            avMult = avCrash; avState = 'crashed'; avFlash = 1; avLaser = 0.25;
            for (let i = 0; i < 70; i++) { const a = Math.random() * Math.PI * 2, v = 60 + Math.random() * 380; avParts.push({x: avShip.x, y: avShip.y, vx: Math.cos(a) * v, vy: Math.sin(a) * v, life: 0.7 + Math.random() * 0.8, max: 1.5, c: Math.random() < 0.5 ? '#f97316' : (Math.random() < 0.5 ? '#ff007f' : '#fde047')}); }
            avPushHist(avCrash);
            document.getElementById('av-msg').innerHTML = avCashed
                ? '<span class="text-slate-300">Рейдеры сбили корабль на <b class="text-rose-400">x' + avCrash.toFixed(2) + '</b></span><br><span class="text-emerald-400 text-xs">твой выигрыш +$' + avWin + ' уже у тебя</span>'
                : '<span class="text-rose-400">Налёт на x' + avCrash.toFixed(2) + '! Ставка $' + avBet + ' потеряна.</span>';
            avUpdateBtn();
        }
        function avShipPos() {
            const p = Math.min(1, Math.log(avMult) / Math.log(40));
            const bob = p > 0.97 ? Math.sin(avT * 2.4) * 7 : 0;
            return {x: 90 + p * AV_W * 0.62, y: AV_H - 80 - p * AV_H * 0.58 + bob, a: -(0.75 * (1 - p) + 0.08), p: p};
        }
        function avFrame(now) {
            if (document.getElementById('game-aviatron').classList.contains('hidden')) { avRAF = 0; return; }
            const dt = Math.min((now - avLast) / 1000, 0.05); avLast = now;
            if (avState === 'fly') {
                avT += dt * (avCashed ? 3 : 1);
                avMult = Math.min(AV_MAX, Math.exp(0.11 * avT));
                if (!avCashed && avAuto && avAuto <= avCrash && avMult >= avAuto) avCashAt(avAuto);
                if (avMult >= avCrash) avCrashNow();
                else {
                    avShip = avShipPos();
                    avTrail.push({x: avShip.x, y: avShip.y}); if (avTrail.length > 500) avTrail.shift();
                    avRaiderTimer -= dt;
                    if (avRaiderTimer <= 0) { avRaiders.push({x: AV_W + 40, y: 40 + Math.random() * (AV_H - 160), s: 0.6 + Math.random() * 0.7, v: 160 + Math.random() * 180}); avRaiderTimer = 0.9 + Math.random() * 1.6; }
                    if (Math.floor(now / 100) % 2 === 0) avUpdateBtn();
                }
            } else if (avState === 'idle') {
                avShip = {x: 90, y: AV_H - 80 + Math.sin(now / 500) * 3, a: -0.7, p: 0};
            }
            avRaiders.forEach(r => r.x -= r.v * dt); avRaiders = avRaiders.filter(r => r.x > -60);
            avParts.forEach(p => { p.x += p.vx * dt; p.y += p.vy * dt; p.vx *= 0.985; p.vy *= 0.985; p.life -= dt; }); avParts = avParts.filter(p => p.life > 0);
            avFlash = Math.max(0, avFlash - dt * 2.2); avLaser = Math.max(0, avLaser - dt);
            avDraw(dt, now);
            avRAF = requestAnimationFrame(avFrame);
        }
        function avDraw(dt, now) {
            const c = avCtx, W = AV_W, H = AV_H;
            const g = c.createLinearGradient(0, 0, 0, H); g.addColorStop(0, '#04030f'); g.addColorStop(1, '#1a0630');
            c.fillStyle = g; c.fillRect(0, 0, W, H);
            const sp = avState === 'fly' ? 50 + Math.min(avMult, 60) * 10 : 22;
            avStars.forEach(s => {
                s.x -= sp * s.z * dt; s.y += sp * s.z * dt * 0.3;
                if (s.x < -2) { s.x = W + 2; s.y = Math.random() * H; } if (s.y > H + 2) { s.y = -2; s.x = Math.random() * W; }
                c.globalAlpha = 0.35 + s.z * 0.55; c.fillStyle = '#fff'; c.fillRect(s.x, s.y, s.r * (1 + (avState === 'fly' ? s.z * 1.5 : 0)), s.r);
            });
            c.globalAlpha = 1;
            // grid horizon glow
            c.strokeStyle = 'rgba(0,255,204,0.07)'; c.lineWidth = 1;
            for (let i = 0; i < 10; i++) { const y = H - 20 - i * 14 * (1 + i * 0.25); c.beginPath(); c.moveTo(0, y); c.lineTo(W, y); c.stroke(); }
            // trail
            if (avTrail.length > 1) {
                const first = avTrail[0], last = avTrail[avTrail.length - 1];
                c.beginPath(); c.moveTo(first.x, H); avTrail.forEach(p => c.lineTo(p.x, p.y)); c.lineTo(last.x, H); c.closePath();
                const fg = c.createLinearGradient(0, 0, 0, H); fg.addColorStop(0, 'rgba(249,115,22,0.28)'); fg.addColorStop(1, 'rgba(249,115,22,0)'); c.fillStyle = fg; c.fill();
                c.beginPath(); avTrail.forEach((p, i) => i ? c.lineTo(p.x, p.y) : c.moveTo(p.x, p.y));
                const lg = c.createLinearGradient(first.x, first.y, last.x, last.y); lg.addColorStop(0, '#f97316'); lg.addColorStop(1, '#ff007f');
                c.strokeStyle = lg; c.lineWidth = 4; c.lineCap = 'round'; c.shadowColor = '#ff007f'; c.shadowBlur = 14; c.stroke(); c.shadowBlur = 0;
            }
            // raiders (enemy ships)
            avRaiders.forEach(r => {
                c.save(); c.translate(r.x, r.y); c.scale(r.s, r.s); c.shadowColor = '#ff3b3b'; c.shadowBlur = 12;
                c.fillStyle = '#2a0b16'; c.strokeStyle = '#ff3b3b'; c.lineWidth = 2.5;
                c.beginPath(); c.moveTo(-34, 0); c.lineTo(10, -16); c.lineTo(26, -6); c.lineTo(26, 6); c.lineTo(10, 16); c.closePath(); c.fill(); c.stroke();
                c.fillStyle = '#ff3b3b'; c.fillRect(-4, -3, 14, 6); c.restore();
            });
            // laser on crash
            if (avLaser > 0) {
                c.strokeStyle = 'rgba(255,59,59,' + Math.min(1, avLaser * 5) + ')'; c.lineWidth = 6; c.shadowColor = '#ff3b3b'; c.shadowBlur = 20;
                c.beginPath(); c.moveTo(W + 20, avShip.y - 60); c.lineTo(avShip.x, avShip.y); c.stroke(); c.shadowBlur = 0;
            }
            // ship
            if (avState !== 'crashed') {
                c.save(); c.translate(avShip.x, avShip.y); c.rotate(avShip.a);
                const flick = 14 + Math.random() * 12 + (avState === 'fly' ? Math.min(avMult, 20) : 0);
                c.shadowColor = '#f97316'; c.shadowBlur = 18; c.fillStyle = '#f97316';
                c.beginPath(); c.moveTo(-14, -5); c.lineTo(-14 - flick, 0); c.lineTo(-14, 5); c.closePath(); c.fill();
                c.fillStyle = '#fde047'; c.beginPath(); c.moveTo(-14, -2.5); c.lineTo(-14 - flick * 0.55, 0); c.lineTo(-14, 2.5); c.closePath(); c.fill();
                c.shadowColor = '#00ffcc'; c.shadowBlur = 16; c.fillStyle = '#0b1b3a'; c.strokeStyle = '#00ffcc'; c.lineWidth = 2.5;
                c.beginPath(); c.moveTo(34, 0); c.lineTo(-6, -8); c.lineTo(-22, -26); c.lineTo(-18, -4); c.lineTo(-24, 0); c.lineTo(-18, 4); c.lineTo(-22, 26); c.lineTo(-6, 8); c.closePath(); c.fill(); c.stroke();
                c.fillStyle = '#00ffcc'; c.beginPath(); c.ellipse(8, 0, 8, 3.4, 0, 0, Math.PI * 2); c.fill();
                c.restore();
            }
            // explosion particles
            avParts.forEach(p => { c.globalAlpha = Math.max(0, p.life / p.max); c.fillStyle = p.c; c.beginPath(); c.arc(p.x, p.y, 2 + 4 * (p.life / p.max), 0, Math.PI * 2); c.fill(); });
            c.globalAlpha = 1;
            if (avFlash > 0) { c.fillStyle = 'rgba(255,80,40,' + (avFlash * 0.35) + ')'; c.fillRect(0, 0, W, H); }
            // multiplier text
            c.textAlign = 'center'; c.textBaseline = 'middle';
            if (avState === 'idle') {
                c.fillStyle = '#fff'; c.font = '900 40px Orbitron, sans-serif'; c.shadowColor = '#f97316'; c.shadowBlur = 18; c.fillText('AVIATRON RAIDERS', W / 2, H / 2 - 20);
                c.shadowBlur = 0; c.font = '700 18px Orbitron, sans-serif'; c.fillStyle = '#fdba74'; c.fillText('ГОТОВ К ВЗЛЁТУ', W / 2, H / 2 + 28);
            } else {
                const crashed = avState === 'crashed';
                c.font = '900 ' + (crashed ? 96 : 88) + 'px Orbitron, sans-serif';
                c.fillStyle = crashed ? '#ff4d4d' : (avCashed ? '#34d399' : '#fff');
                c.shadowColor = crashed ? '#ff3b3b' : (avCashed ? '#10b981' : '#f97316'); c.shadowBlur = 24;
                c.fillText('x' + avMult.toFixed(2), W / 2, H / 2 - 10); c.shadowBlur = 0;
                c.font = '800 20px Orbitron, sans-serif';
                if (crashed) { c.fillStyle = '#fca5a5'; c.fillText('РЕЙДЕРЫ СБИЛИ КОРАБЛЬ', W / 2, H / 2 + 62); }
                else if (avCashed) { c.fillStyle = '#6ee7b7'; c.fillText('ЗАБРАНО +$' + avWin, W / 2, H / 2 + 62); }
            }
        }
        window.addEventListener('keydown', e => {
            const sec = document.getElementById('game-aviatron');
            if (!sec || sec.classList.contains('hidden')) return;
            if (e.target && (e.target.tagName === 'INPUT' || e.target.tagName === 'TEXTAREA')) return;
            if (e.key === ' ') { e.preventDefault(); avAction(); }
        });

        nrSetOverlay('NIGHT RUNNER <span>3D</span>','Делай ставку и уклоняйся от трафика. Множитель x = 1 + очки/150 растёт с каждой секундой — нажми «ЗАБРАТЬ» до аварии, иначе ставка сгорит.');
        updateBalanceDisplay();
    </script>
</body>
</html>
