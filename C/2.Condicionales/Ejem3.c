#include <stdio.h>

int main(){
    
    double numero;

    printf("Introduce un número: ");

    if(scanf("%lf", &numero) != 1){
        fprintf(stderr, "Entrada no válida.\n");
        return 1;
    }

    if(numero > 0.0)
        printf("El número %.6g es positivo.\n", numero);
    
    else if(numero < 0.0)
        printf("El número %.6g es negativo.\n", numero);
    
    else
        printf("El número es 0.\n");

    return 0;

}