const crypto = require('crypto');

const f = n => Number(n).toFixed(3);
const p = {
    K: [0, 1.618, 'CORONA'],
    T: [0, 0, 'NEXUS'],
    G: [-1, 0.618, 'FUERZA'],
    C: [1, 0.618, 'PIEDAD']
};

console.log('\x1b[1;35m[💎 HADES-vΩ] MATERIALIZANDO GEOMETRÍA ANALÍTICA SAGRADA\x1b[0m');
console.log('------------------------------------------------------------');

Object.entries(p).forEach(([k, v]) => {
    const bar = '█'.repeat(Math.ceil(Math.abs(v[1] * 10)) || 1);
    console.log(`\x1b[1;32m${v[2].padEnd(10)}\x1b[0m | ${bar.padEnd(20)} | [X:${f(v[0]).padStart(6)} Y:${f(v[1]).padStart(6)}]`);
});

const rawData = JSON.stringify(p);
const hash = crypto.createHash('sha512').update(rawData).digest('hex').slice(-32).toUpperCase();

console.log(`\x1b[1;33m[!] SIGILO HEX_V90: ${hash}\x1b[0m`);
console.log('\x1b[1;36m[Ω] PORTALES SELLADOS. PROTOCOLO CERRADO.\x1b[0m');
