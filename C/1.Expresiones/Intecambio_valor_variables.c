#include <stdio.h>

int main(){
    
    int a = 5;
    int b = 10;

    printf("Antes: a = %d, b = %d\n", a, b);

    int aux = a;
    a = b;
    b = aux;

    printf("Después: a = %d, b = %d\n", a, b);
    return 0;
    
}