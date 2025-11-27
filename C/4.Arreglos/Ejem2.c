#include <stdio.h>

int main(){

    int n;

    printf("Escriba el número de elementos del arreglo: ");
    scanf("%d",&n);

    int numeros[n];// Declaración del arreglo con tamaño n

    for(int i = 0; i < n; i++){
        printf("Digite un número: ");
        scanf("%d",&numeros[i]); // Almacenando los elementos del arreglo
    }

    printf("Elementos del arreglo con sus índices asociados:\n");
    
    for(int i = 0; i < n; i++)
        printf("%d --> %d\n", i, numeros[i]);

    return 0;
    
}