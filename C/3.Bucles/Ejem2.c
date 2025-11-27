#include <stdio.h>

int main(){

    int x, cont = 0;

    do{

        printf("Digite un numero (0 para salir): ");
        scanf("%d", &x);

        if(x > 0)
            cont++;

    }while(x != 0);

    return 0;

}