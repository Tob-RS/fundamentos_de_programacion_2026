#include <stdio.h>

// 7. Ingresar un número (del 1 al 7) que representa un día de la semana, escribir el nombre del día correspondiente. En el caso de haber ingresado un número fuera de rango indicarle del error al usuario.

int main()
{
    int dia;

    printf("Ingresa un numero del 1 al 7: ");
    scanf("%d", &dia);

    switch(dia) {
        case 1:
            printf("\nEl dia 1 es Lunes.\n");
            break;
        case 2:
            printf("\nEl dia 2 es Martes.\n");
            break;
        case 3:
            printf("\nEl dia 3 es Miercoles.\n");
            break;
        case 4:
            printf("\nEl dia 4 es Jueves.\n");
            break;
        case 5:
            printf("\nEl dia 5 es Viernes.\n");
            break;
        case 6:
            printf("\nEl dia 6 es Sabado.\n");
            break;
        case 7:
            printf("\nEl dia 7 es Domingo.\n");
            break;
        // El 'default' es el equivalente al último 'else'
        default:
            printf("\n¡ERROR! El numero %d no corresponde a ningun dia de la semana.\n", dia);
            break;
    }

    return 0;
}