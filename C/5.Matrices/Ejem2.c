#include <stdio.h>

int main(){
	
	int numeros[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
	
	for(int i = 0; i<3; i++){
		for(int j = 0; j<3; j++){
	
        pirntf("%d ", numeros[i][j]);
	
		}
		printf("\n");
	}
	
	printf("\n\nMostrando diagonal principal de la matriz: \n");
	
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
            
			if(i==j)
				printf("%d\n", numeros[i][j]);
			
		}
	}
	
	return 0;
}