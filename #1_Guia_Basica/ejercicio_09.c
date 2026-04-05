#include <stdio.h>

// 9. Solicitar al usuario el ingreso de una temperatura (puede tener decimales por ejemplo 24.5) y la unidad en la que se encuentra (siendo solo un carácter F ó C). Luego el programa debe mostrar la temperatura ingresada, convertida en la otra unidad. La relación entre temperaturas Celsius y Fahrenheit está dada por la fórmula: C=5.0 / 9.0 * (F − 32).

int main()
{
    char unidad;
    float temperatura = 0;
    float resultado = 0;

    printf("Ingrese una temperatura: ");
    scanf("%f", &temperatura);

    printf("Ingrese la unidad (F) o (C): ");
    scanf(" %c", &unidad);

        // El || significa "OR" y %.2f significa que corre a 2 decimales el float de temperatura.
        // Tengo que poner comillas simples porque es un char.

    if (unidad == 'F' || unidad == 'f') {
        
        // De Farenheit a Celsius.
        resultado = (5.0 / 9.0) * (temperatura - 32);
        printf("\nLa temperatura de %.2fF equivale a %.2fC\n", temperatura, resultado);

    } else if (unidad == 'C' || unidad == 'c') {
        
        // De Celsius a Fahrenheit.
        resultado = (temperatura * 9.0 / 5.0) + 32;
        printf("\nLa temperatura de %.2fC equivale a %.2fF\n", temperatura, resultado);
        
    } else {
        // Error.
        printf("\n¡ERROR! Ingreso una unidad no valida.\n");
    }

    return (0);
}