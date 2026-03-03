#include <stdio.h>

int main() {
   //Declaracion de variables
   //Usamos 'float' para poder trabajar con números decimales.
    float numero1, numero2,suma, resta, multiplicacion, division;

    //Entrada de datos
    printf("Ingrese el primer numero: ");
    scanf("%f", &numero1); 
    printf("Ingrese el segundo numero: ");
    scanf("%f", &numero2);

    //Operaciones matematicas
    suma = numero1 + numero2;
    resta = numero1 - numero2;
    multiplicacion = numero1 * numero2;

    //Salida de datos
    printf("La suma es: %.2f\n", suma);
    printf("La resta es: %.2f\n", resta);
    printf("La multiplicacion es: %.2f\n", multiplicacion);

    //if para evitar la division entre cero
    if (numero2 != 0) {
        division = numero1 / numero2;   
        printf("La division es: %.2f\n", division);
    } else {
        printf("No se puede dividir entre cero.\n");
    } 

   //La función main retorna 0 para indicar que el programa terminó correctamente.
    return 0;
}
