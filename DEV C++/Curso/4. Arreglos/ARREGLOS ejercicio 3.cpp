// Escribe un programa que lea de la entrada estándar un vector de números y muestre en la salida estándar los números del vector con sus índice asociados

#include<iostream>
#include<stdlib.h>

using namespace std;

int main(){
	
	int numeros[100],n;	// Al no saber el numero de elementos que se pondran se pone un número mayor
	
	cout<<"Digite el numero de elementos que va a tener el arreglo: ";	cin>>n;
	
	for(int i = 0; i<n; i++){
	
		cout<<"Digite un numero: ";	cin>>numeros[i]; // Guardanndo todos los elemtnso del vector
	
	}
	
	// Ahora vamos a mostrar los elementos con sus indices asociados
	
	for(int i=0; i<n; i++){
		
		cout<<i<<"-->"<<numeros[i]<<endl;
		
	}
		
	system("pause");
	
	return 0;
}

