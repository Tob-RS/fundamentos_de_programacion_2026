#include <stdio.h>

// CONDICIONALES

// 5. Ingresar un número entero y decir si: a) es par o impar, b) es mayor, menor o igual a cero.

int main()
{
    int numero;

    printf("Ingrese un numero: ");
    scanf("%d", &numero);

    // BLOQUE A
    if (numero % 2 == 0) {
        printf("\nEl numero %d es par.\n", numero);
    } else {
        printf("\nEl numero %d es impar.\n", numero);
    }    
    
    // BLOQUE B

    if (numero > 0) {
        printf("Ademas, el numero es mayor a cero (positivo).\n");
    } else if (numero < 0) {
        printf("Ademas, el numero es menor a cero (negativo).\n");
    } else {
        printf("Ademas, el numero es exactamente cero.\n");
    }

    return (0);
}