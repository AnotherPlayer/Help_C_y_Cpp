#include <stdio.h>

int main(){
	
    //Arreglo con valores predefinidos
	int numeros[] = {1, 2, 3, 4, 5};
	int suma = 0;
	
	for(int i=0;i<5;i++)
		suma += numeros[i];
	
	printf("\nLa suma de los elementos del vector es: %d\n", suma);
	
	return 0;

}