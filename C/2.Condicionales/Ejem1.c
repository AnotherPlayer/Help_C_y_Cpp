#include <stdio.h>

int main(){

    double a, b;

    printf("Introduce dos numeros separados por espacio: ");

    if(scanf("%lf %lf", &a, &b) != 2){

        fprintf(stderr, "Entrada invalida\n");
        return 1;

    }

    if(a == b){
        printf("Los numeros son iguales.\n");
    }
    
    else if(a > b){
        printf("%.6g es mayor que %.6g\n", a, b);
    }
    
    else{
        printf("%.6g es mayor que %.6g\n", b, a);
    }

    return 0;

}