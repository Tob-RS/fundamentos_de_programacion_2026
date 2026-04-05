#include <stdio.h>

// 8. Ingresar un número (del 1 al 12) que representa un mes, indicar la cantidad de días de dicho mes.

int main()
{
    int numero_mes;

    printf("Ingresa un número (del 1 al 12) que representa un mes: ");
    scanf("%d", &numero_mes);

    switch(numero_mes) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            printf("\nEl mes tiene 31 dias.\n");
            break;
            
        case 4: case 6: case 9: case 11:
            printf("\nEl mes tiene 30 dias.\n");
            break;
        
        case 2:
            printf("\nEl mes tiene 28 dias (o 29 si es bisiesto).\n");
            break;
            
        default:
            printf("\n¡ERROR! El numero no corresponde a un mes.\n");
            break;
    }

    return (0);
}