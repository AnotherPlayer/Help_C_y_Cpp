#include <stdio.h>

int main(){
	
	int numero[100][100], filas, columnas;

    printf("Digite el numero de filas: ");
    scanf("%d", &filas);
	
    printf("Digite el numero de columnas: ");
    scanf("%d", &columnas);
	
	// Almacenando elementos en la matriz
	for(int i = 0; i<filas; i++){
		for(int j = 0; j<columnas; j++){
			
            printf("Digite los numeros para: [%d][%d]: ", i, j);
            scanf("%d", &numero[i][j]);

		}
	}
	
	//Mostrar la matriz
	
	for(int i = 0; i<filas; i++){
		for(int j = 0; j<columnas; j++){
			
			printf("%d ", numero[i][j]);
            
		}

		printf("\n");

	}
	
	return 0;
    
}