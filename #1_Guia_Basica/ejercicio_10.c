#include <stdio.h>

// 10. Dada una fecha con año, mes y día, informar si es correcta o no. Solicitarle los datos al usuario de forma independiente. Considerar años bisiestos.

int main()
{
    int dia, mes, anio;

    int diasMes[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    printf("Ingrese el anio: ");
    scanf("%d", &anio);
    
    printf("Ingrese el mes (1-12): ");
    scanf("%d", &mes);
    
    printf("Ingrese el dia: ");
    scanf("%d", &dia);

    if (anio > 0 && mes >= 1 && mes <= 12) {
        
        if ((anio % 4 == 0 && anio % 100 != 0) || (anio % 400 == 0)) {
            diasMes[1] = 29;
        }

        if (dia >= 1 && dia <= diasMes[mes - 1]) {
            printf("\n¡EXITO! La fecha %d/%d/%d es CORRECTA.\n", dia, mes, anio);
        } else {
            printf("\n¡ERROR! El mes %d no tiene %d dias en el anio %d.\n", mes, dia, anio);
        }
        
    } else {
        printf("\nEl anio o el mes son completamente invalidos.\n");
    }

    return (0);
}