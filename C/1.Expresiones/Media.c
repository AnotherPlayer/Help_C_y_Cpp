#include <stdio.h>

int main(){

    int numbers[10];
    int sum = 0;
    float average;

    printf("Ingrese 10 números enteros:\n");

    for (int i = 0; i < 10; i++) {

        printf("Número %d: ", i + 1);
        scanf("%d", &numbers[i]);
        sum += numbers[i];

    }

    int length = sizeof(numbers) / sizeof(numbers[0]);
    average = (float)sum / length;

    printf("La media es: %.2f\n", average);

    return 0;
}