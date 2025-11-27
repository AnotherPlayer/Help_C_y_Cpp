// Escriba un programa que defina un vector de numeros y calcule la multiplicacion acumulada de sus elementos

#include<iostream>
#include<stdlib.h>

using namespace std;

int main(){
	
	int numeros[] = {1, 2, 3, 4, 5};
	int multipliacion = 1;
	
	for(int i=1;i<5;i++){
		
		multipliacion *= numeros [i];
		
	}
	
	
	cout<<"\nLa multipliacion de los elementos del vector es: "<<multipliacion<<endl;
	
	system("pause");
	return 0;
	
}
