#!/data/data/com.termux/files/usr/bin/bash
while true; do
    # Monitoreo de entropía en el sistema de archivos
    ENTROPY=$(du -s ~/HADES_CORE | awk '{print $1}')
    if [ "$ENTROPY" -gt 100000 ]; then
        echo "[LATTICE] Purga de redundancia ejecutada."
        rm -rf ~/HADES_CORE/logs/*.log
    fi
    sleep 10
done
