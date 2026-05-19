#include <stdio.h>
#include <sys/sysinfo.h>

int main() {
    struct sysinfo info;
    if (sysinfo(&info) != 0) return 1;

    // Conversión precisa: loads es el promedio de carga de 1 min.
    unsigned long free_ram = (info.freeram * info.mem_unit) / 1024 / 1024;
    double load = (double)info.loads / (1 << SI_LOAD_SHIFT);

    printf("%lu %.2f\n", free_ram, load);

    if (free_ram < 250) return 90; 
    return 0;
}
