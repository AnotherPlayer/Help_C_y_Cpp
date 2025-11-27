// Escribe un programa que defina un vector de números y calcule si existe algún número en el vector cuyo valor equivale a la suma del resto de números del vector.

#include<iostream>
#include<stdlib.h>

using namespace std;

int main(){
	
	int numeros[5] = {1,2,3,4,10}, suma=0, mayor=0;
	
	for(int i=0;i<5;i++){
		suma += numeros[i];
	
		if(numeros[i] > mayor){	//Solamente el numero mayor pueden ser el resultado de la suma del resto de numero
			mayor = numeros[i];
		}
	}

	if(mayor == suma - mayor){	// comparamos para ver si el numero mayor es igual a la suma del resto de numeros (suma de todos los numeros menos el mayor)
		cout<<"El numero "<<mayor<<" es la suma de los demas"<<endl;
	}
	
	else{
		cout<<"No existe ningun numero que sea la suma de los demas"<<endl;
	}
	
	
	system("pause");
	
	return 0;
}
