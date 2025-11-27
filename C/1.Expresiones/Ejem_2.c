#include <stdio.h>
#include <stdlib.h>

int main(){

    double a, b, c, d;
    
    printf("Ingrese a b c d (separados por espacios): ");

    scanf("%lf %lf %lf %lf", &a, &b, &c, &d);

    double resultado = a + (b / (c-d));

    printf("Resultado: %.10g\n", resultado);
    return 0;
    
}