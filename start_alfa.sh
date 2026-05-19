#!/data/data/com.termux/files/usr/bin/bash
export NODE_OPTIONS="--max-old-space-size=1024 --expose-gc"
nice -n -20 pm2 restart HADES_SINTERGICO
