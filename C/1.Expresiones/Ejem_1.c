#include <stdio.h>

int main(){

    double a, b;
    printf("Introduce a y b separados por espacio (ej: 5 2): ");

    scanf("%lf %lf", &a, &b);

    double resultado = a / b + 1.0;
    printf("Resultado de (a/b) + 1 = %.6f\n", resultado);

    return 0;

}