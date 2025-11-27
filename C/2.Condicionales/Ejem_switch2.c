#include <stdio.h>

int main(void) {

    int opcion;

    printf("Escribe un número del 1 al 4: ");
    scanf("%d", &opcion);


    switch (opcion) {
        
        case 1:
        case 2:
        case 3:
        case 4:
            printf("Número: %d", opcion);
        break;

        default:
            printf("Número fuera de rango.\n");
        break;
}
}