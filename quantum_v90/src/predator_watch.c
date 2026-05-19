#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/sysinfo.h>

int main() {
    struct sysinfo info;
    if (sysinfo(&info) != 0) return 1;
    
    unsigned long free_ram = info.freeram * info.mem_unit / 1024 / 1024;
    double load = (double)info.loads / (1 << SI_LOAD_SHIFT);
    
    // Salida binaria optimizada para el orquestador
    printf("%lu %.2f\n", free_ram, load);
    
    if (free_ram < 250) return 90; // Código de salida para SIGTERM preventivo
    return 0;
}
