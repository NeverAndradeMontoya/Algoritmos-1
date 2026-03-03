#include <stdio.h>

int main() {
    int num, i, esPrimo = 1;

    // 1. Entrada de datos
    printf("Ingrese un numero entero positivo: ");
    scanf("%d", &num);

    // 2. Lógica: 0 y 1 no son primos
    if (num <= 1) {
        esPrimo = 0;
    } else {
        // Un numero es primo si solo es divisible por 1 y por si mismo
        for (i = 2; i <= num / 2; ++i) {
            if (num % i == 0) {
                esPrimo = 0; // Si encontramos un divisor, no es primo
                break;
            }
        }
    }

    // 3. Salida de resultados
    if (esPrimo)
        printf("%d es un numero primo.\n", num);
    else
        printf("%d no es un numero primo.\n", num);

    return 0;
}