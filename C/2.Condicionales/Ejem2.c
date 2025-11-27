#include <stdio.h>
#include <string.h>

int main(void) {
    double a, b, c;
    printf("Ingrese tres numeros separados por espacios: ");
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3) {
        fprintf(stderr, "Entrada invalida.\n");
        return 1;
    }

    if (a == b && b == c) {
        printf("Los tres numeros son iguales: %.6g\n", a);
        return 0;
    }

    // Determinar el/los mayor(es)
    double max = a;
    
    if(b > max)
        max = b;

    if(c > max)
        max = c;

    printf("Mayor(es): ");

    int first_printed = 0;

    if(a == max){

        printf("numero1(%.6g)", a);
        first_printed = 1;

    }
    
    if(b == max){

        if (first_printed) printf(" y ");
            printf("numero2(%.6g)", b);
        
        first_printed = 1;

    }

    if(c == max){

        if (first_printed) printf(" y ");
        printf("numero3(%.6g)", c);

    }

    printf("\n");

    // Mostrar comparaciones entre cada par
    printf("Comparaciones:\n");

    if(a == b)
        printf("numero1 == numero2\n");

    else if(a > b)
        printf("numero1 > numero2\n");

    else
        printf("numero1 < numero2\n");

    if(a == c)
        printf("numero1 == numero3\n");

    else if(a > c)
        printf("numero1 > numero3\n");

    else
        printf("numero1 < numero3\n");

    if(b == c)
        printf("numero2 == numero3\n");

    else if
        (b > c) printf("numero2 > numero3\n");

    else
        printf("numero2 < numero3\n");

    return 0;
}