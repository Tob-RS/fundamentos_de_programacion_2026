#include <stdio.h>

// 6. Ingresar tres números y hallar el mayor.

int main()
{
    int n1, n2, n3;

    printf("Ingrese el primer numero: ");
    scanf("%d", &n1);
    
    printf("Ingrese el segundo numero: ");
    scanf("%d", &n2);
    
    printf("Ingrese el tercer numero: ");
    scanf("%d", &n3);

    if (n1 >= n2 && n1 >= n3)
        printf("El numero mayor es: %d\n", n1);
    else 
        if (n2 >= n1 && n2 >= n3)
           printf("\nEl numero mayor es: %d\n", n2);
        else
        printf("\nEl numero mayor es: %d\n", n3);   

return (0);
}
