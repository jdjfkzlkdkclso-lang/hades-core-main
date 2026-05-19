#!/data/data/com.termux/files/usr/bin/bash
while true; do
    if ! pm2 describe HADES_ELITE_V96 > /dev/null; then
        pm2 restart HADES_ELITE_V96
        echo "[GUARDÍAN] RESURRECCIÓN EJECUTADA"
    fi
    sleep 5
done
