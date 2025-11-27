#include <stdio.h>

int main(void) {

    int opcion;

    printf("Escribe un número del 1 al 4: ");
    scanf("%d", &opcion);


    switch (opcion) {
        
        case 1:
            printf("Número: 1");
        break;

        case 2:
            printf("Número: 2");
        break;

        case 3:
            printf("Número: 3");
        break;

        case 4:
            printf("Número: 4");
        break;

        default:
            printf("Número fuera de rango.\n");
        break;
}
}