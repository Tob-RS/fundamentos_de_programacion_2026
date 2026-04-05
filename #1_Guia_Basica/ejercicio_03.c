#include <stdio.h>

// 3. Ingresar el radio de una esfera y calcular el volumen.

int main()
{
    float radio, volEsfera;

    const float PI = 3.14159;

    printf("Ingrese el radio de una esfera: ");
    scanf("%f", &radio);

    volEsfera = (4.0 / 3.0) * PI * (radio * radio * radio);
    
    printf("\nPara una esfera de radio %.2f,\n", radio);
    printf("El volumen calculado es: %.2f\n", volEsfera);

    return (0);
}