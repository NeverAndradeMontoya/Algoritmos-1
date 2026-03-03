#include <stdio.h>

int main() {
    int n, suma = 0, contador = 0, actual = 2;

    // 1. Entrada de datos
    printf("Ingrese la cantidad de numeros pares a sumar (N): ");
    scanf("%d", &n);

    // 2. Lógica: Sumar mientras no alcancemos la cantidad N
    while (contador < n) {
        suma += actual;   // Acumular la suma
        actual += 2;      // Pasar al siguiente numero par
        contador++;       // Incrementar los pares sumados
    }

    // 3. Salida de resultados
    printf("La suma de los primeros %d numeros pares es: %d\n", n, suma);
    return 0;
}