#include <stdio.h>

int main() {
    float celsius, fahrenheit;

    // 1. Entrada de datos
    printf("Ingrese la temperatura en grados Celsius: ");
    scanf("%f", &celsius);

    // 2. Lógica: Fórmula de conversión
    fahrenheit = (celsius * 9.0 / 5.0) + 32.0;

    // 3. Salida de resultados
    printf("%.2f grados Celsius equivalen a %.2f grados Fahrenheit.\n", celsius, fahrenheit);
    
    return 0;
}