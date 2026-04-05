#include <stdio.h>

// 2. Calcular el sueldo de un operario ingresando por teclado la cantidad de horas que trabajó en el mes y el valor de la hora. Mostrarle el resultado al usuario con un mensaje adecuado.

int main()
{
    float horasTrabajadas, valorHora, sueldoTotal;

    printf("Ingresa la cantidad de horas trabajadas en el mes: ");
    scanf("%f", &horasTrabajadas);

    printf("Ingresa el valor de la hora de trabajo: ");
    scanf("%f", &valorHora);

    sueldoTotal = horasTrabajadas * valorHora;

    // %.2f sirve para que solo muestre 2 decimales en el resultado
    printf("\nEl operario trabajo %.2f horas.\n", horasTrabajadas);
    printf("El sueldo total a cobrar es: $%.2f\n", sueldoTotal);

    return (0);
}