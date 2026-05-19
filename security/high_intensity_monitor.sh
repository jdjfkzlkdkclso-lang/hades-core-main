#!/data/data/com.termux/files/usr/bin/bash
while true; do
    # Forzar recolección de basura en Node y limpiar caché del sistema
    sync && echo 3 > /proc/sys/vm/drop_caches 2>/dev/null || true
    pm2 trigger HADES_SINTERGICO gc 2>/dev/null
    sleep 30
done
