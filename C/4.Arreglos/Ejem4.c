#include <stdio.h>

int main(){
	
	char letras1[] = {'a','b','c','d','e'};
	char letras2[] = {'f','g','h','i','j'};
	char letras3[10];
	
	// Copiando los elementos de letras1 hacia letras3
	for(int i=0; i<5; i++)
		letras3[i] = letras1[i];
	
	// Copiando los elementos de letras2 hacia letras3
	for(int i=5; i<10; i++)
		letras3[i] = letras2[i-5];
	
	// Mostrar le nuevo vector
	for(int i=0; i<10; i++)
        printf("%c\n", letras3[i]);
	
	return 0;
    
}
