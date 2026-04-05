#include <stdio.h>

// SECUENCIAS

// 1. Hallar la superficie de un triángulo conociendo la base y la altura. Solicitarle los datos de entrada al usuario.

int main()
{   float base, altura, sup;

    printf("Ingrese la base: ");
    scanf("%f", &base);

    printf("Ingrese la altura: ");
    scanf("%f", &altura);

    sup = (base * altura) / 2;

    printf("\nLa superficie del triangulo es: %f\n", sup);

    return;
}