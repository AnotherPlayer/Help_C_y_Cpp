#include <stdio.h>

int main(){
	
	int x,y,elevacion=1;
	
    printf("Digite un numero base: ");
    scanf("%d", &x);
	
    printf("Digite el exponente: ");
    scanf("%d", &y);
	
	for(int i=1; i<=y; i++)
	
		elevacion *= x;
	
    printf("\nEl resultado es: %d\n", elevacion);
	
	
	return 0;
}
