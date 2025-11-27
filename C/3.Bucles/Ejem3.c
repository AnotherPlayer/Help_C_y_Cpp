#include <stdio.h>
#include <math.h>

int main(){

    printf("Suma de cuadrados del 1 al 10:\n");

    int x = 1;

    for(int i = 1; i <= 10; i++){

        x += pow(i, 2);
        printf("%d ^ 2: %d\n",i,pow(i,2));

    }

    printf("La suma de los cuadrados es: %d\n", x);

    return 0;

}