#include <stdio.h>

int main() {
    int minutos_totales, dias, horas, minutos;

    // 1. Entrada de datos
    printf("Ingrese la cantidad total de minutos: ");
    scanf("%d", &minutos_totales);

    // 2. Lógica: Uso de divisiones y módulo (%)
    dias = minutos_totales / 1440;       // 1440 minutos en un dia (24h * 60m)
    horas = (minutos_totales % 1440) / 60; // Minutos sobrantes divididos en horas
    minutos = minutos_totales % 60;        // El residuo final son los minutos

    // 3. Salida de resultados
    printf("%d minutos equivalen a: %d dias, %d horas y %d minutos.\n", minutos_totales, dias, horas, minutos);
    
    return 0;
}