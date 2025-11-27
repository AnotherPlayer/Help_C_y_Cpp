#include <stdio.h>
#include <string.h>

int main() {

    int numero;
    char linea[256];

    printf("Introduce un número entero: ");
    scanf("%d", &numero);
    getchar();  // Elimina el salto de línea

    printf("Introduce una línea de texto: ");
    fgets(linea, sizeof(linea), stdin);

    linea[strcspn(linea, "\n")] = '\0'; // Quitar el salto de línea final

    printf("\nHas introducido:\n");
    printf("Número: %d\n", numero);
    printf("Texto : %s\n", linea);

    return 0;
}
