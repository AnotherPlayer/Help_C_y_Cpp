#include <stdio.h>

int main(){
	
	int numero,suma=1;

    printd("Digite el numero para calcular su factorial: ");
    scanf("%d", &numero);
	
	for(int i=1; i<=numero; i++)
		suma *= i;	
	
	
	printf("\n%d!= %d\n",numero,suma);	
	
	return 0;
}
