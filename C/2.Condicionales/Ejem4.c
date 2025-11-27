#include <stdio.h>

int main(){

    char c;

    printf("Introduce un carácter: ");

    if (scanf(" %c", &c) != 1)
        return 1;

    switch (c){

        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            printf("'%c' es una vocal minúscula\n", c);
        break;

        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            printf("'%c' es una vocal mayúscula\n", c);
        break;

        default:
            printf("'%c' no es una vocal\n", c);
        break;

    }

    return 0;
    
}