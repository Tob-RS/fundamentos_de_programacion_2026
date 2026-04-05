#include <stdio.h>

// 4. Calcular y mostrar la suma de los n primeros números naturales. Siendo n un número ingresado por el usuario. Usar fórmula [ n.(n+1) ] / 2

int main()
{
    int n, suma;

    printf("Ingresa hasta que numero natural quieres sumar (n): ");
    scanf("%d", &n); // OJO: Usamos %d porque ahora es un int, no un float

    suma = (n * (n + 1)) / 2;

    // 4. Mostramos el resultado
    printf("\nLa suma de los primeros %d numeros naturales es: %d\n", n, suma);

    return (0);
    
}