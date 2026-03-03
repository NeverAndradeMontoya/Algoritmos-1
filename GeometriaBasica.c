#include <stdio.h>

int main() {
    int opcion;
    float base, altura, radio, area;
    const float PI = 3.14159265;

    // 1. Mostrar menú y Entrada
    printf("Seleccione la figura geometrica:\n");
    printf("1. Triangulo\n");
    printf("2. Circulo\n");
    printf("Opcion: ");
    scanf("%d", &opcion);

    // 2. Lógica condicional
    if (opcion == 1) {
        printf("Ingrese la base del triangulo: ");
        scanf("%f", &base);
        printf("Ingrese la altura del triangulo: ");
        scanf("%f", &altura);
        area = (base * altura) / 2.0;
        printf("El area del triangulo es: %.2f\n", area);
    } else if (opcion == 2) {
        printf("Ingrese el radio del circulo: ");
        scanf("%f", &radio);
        area = PI * radio * radio;
        printf("El area del circulo es: %.2f\n", area);
    } else {
        printf("Opcion no valida.\n"); // Manejo de errores
    }

    return 0;
}