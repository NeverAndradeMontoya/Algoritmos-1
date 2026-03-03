#include <stdio.h>

int main() {
    int num, i;
    unsigned long long factorial = 1; // Usamos un tipo grande para evitar desbordamiento

    // 1. Entrada de datos
    printf("Ingrese un numero entero positivo: ");
    scanf("%d", &num);

    // 2. Control de flujo y Lógica
    if (num < 0) {
        printf("Error: El factorial de un numero negativo no existe.\n");
    } else {
        // Multiplicar los numeros desde 1 hasta 'num'
        for (i = 1; i <= num; ++i) {
            factorial *= i;
        }
        // 3. Salida de resultados
        printf("El factorial de %d es %llu\n", num, factorial);
    }
    return 0;
}