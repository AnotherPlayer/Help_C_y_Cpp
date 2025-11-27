#include <stdio.h>

int main(){
	
	int numero1[] = {1,2,3,4,5};
	int numero2[5];
	
	for(int i=0; i<5; i++){

		numero2[i] = numero1[i] * 2;
	
        printf("%d\n", numero2[i]);
		
	}
	
	return 0;
    
}
