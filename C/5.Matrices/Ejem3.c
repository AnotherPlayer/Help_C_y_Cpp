//Pasar matriz[3][3] a su transpuesta
#include <stdio.h>

int main(){
	
	int matriz[3][3];
	
	for(int i=0; i<3; i++){
		for(int j=0; j<3; j++){
			
			printf("Digite un numero: [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
			
		}
	}
	
    printf("\nMatriz original:\n");
	
	for(int i=0; i<3; i++){
		for(int j=0; j<3; j++){
			
			printf("%d", matriz[i][j]);
		
		}
		printf("\n");
	}
	
	printf("\nMatriz transpuesta:\n");
	
	for(int i=0; i<3; i++){
		for(int j=0; j<3; j++){
			printf("%d", matriz[j][i]);
		}
		printf("\n");
	}
	
	return 0;
    
}