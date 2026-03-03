#include <stdio.h>

int main() {
    // Paso 3: Declarar las variables
    // Usamos 'double' para poder trabajar con números decimales.
    double numero1, numero2;
    double suma, resta, multiplicacion, division;

    // Paso 4: Solicitar los números al usuario
    printf("--- Calculadora Básica ---\n");
    printf("Por favor, introduce el primer número: ");
    
    // Paso 5: Leer el primer número
    // Usamos "%lf" con scanf para leer un dato de tipo 'double'.
    // El '&' es necesario para que scanf sepa dónde guardar el valor.
    scanf("%lf", &numero1);

    printf("Ahora, introduce el segundo número: ");
    
    // Leer el segundo número
    scanf("%lf", &numero2);

    // Paso 6: Realizar las operaciones matemáticas
    suma = numero1 + numero2;
    resta = numero1 - numero2;
    multiplicacion = numero1 * numero2;

    // Paso 8: Mostrar los resultados
    printf("\n--- Resultados ---\n");
    // Usamos "%.2lf" para mostrar el resultado con solo 2 decimales.
    printf("Suma: %.2lf + %.2lf = %.2lf\n", numero1, numero2, suma);
    printf("Resta: %.2lf - %.2lf = %.2lf\n", numero1, numero2, resta);
    printf("Multiplicación: %.2lf * %.2lf = %.2lf\n", numero1, numero2, multiplicacion);

    // Paso 7: Manejar la división por cero
    // Comprobamos si el segundo número es diferente de cero.
    if (numero2 != 0) {
        division = numero1 / numero2;
        printf("División: %.2lf / %.2lf = %.2lf\n", numero1, numero2, division);
    } else {
        // Si el segundo número es cero, mostramos un mensaje de error.
        printf("División: No es posible dividir entre cero.\n");
    }
    
    // La función main retorna 0 para indicar que el programa terminó correctamente.
    return 0;
}
