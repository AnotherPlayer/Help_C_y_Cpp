#include <stdio.h>

int main(){
	
	int n, x = 0, y = 1, z = 1;
	
	printf("Digite el numero de elementos a sumar: ");
    scanf("%d", &n);
	
	printf("1 ");
	
	for (int i=1; i<=n; i++){
		
		z = x + y;
		
		printf("%d ", z);
		
		x = y;
		y = z;
        
	}
	
	printf("\n");
	
	return 0;

}
