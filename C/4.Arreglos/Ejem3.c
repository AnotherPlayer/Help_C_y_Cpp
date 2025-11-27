#include <stdio.h>

int main(){
	
	int n,mayor=0;
	
    printf("Digite el numero de elementos del arreglo: ");
    scanf("%d",&n);

    int numeros[n];// Declaración del arreglo con tamaño n
	
	for(int i=0; i<n; i++){

        printf("%d. Digite un numero: ", i+1);
        scanf("%d",numeros[i]);
		
		if(numeros[i] > mayor)
			mayor = numeros[i];
		
	}
	
    printf("\nEl mayor elemento del arreglo es: %d\n", mayor);
	
	return 0;
}