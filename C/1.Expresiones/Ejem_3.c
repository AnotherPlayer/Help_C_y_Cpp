#include <stdio.h>
#include <math.h>

int main(){

    double a, b;

    printf("Ingrese los valores de a y b separados por espacio: ");

    scanf("%lf %lf", &a, &b);

    double resultado = sqrt(pow(a, 2.0) + pow(b, 2.0));

    printf("sqrt(a^2 + b^2) = %.10g\n", resultado);
    return 0;
}