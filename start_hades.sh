#!/data/data/com.termux/files/usr/bin/bash
# Ejecución bajo PM2 con blindaje de memoria
export HADES_MODE="DEPREDADOR_90"
pm2 start hades_v96_core.js --name "HADES_ELITE_V96" --restart-delay 1000
pm2 logs HADES_ELITE_V96
