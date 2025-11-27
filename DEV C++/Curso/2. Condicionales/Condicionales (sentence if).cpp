//Condicionales (sentence if)

/* 
	if(condicion){
		Instrucion 1
	}
	else{
		Instrucion 2
	}
*/

#include<iostream>

using namespace std;

int main(){
	int numero, dato = 5;			// (=)Operador de asignacion
	
	cout<<"Digite un numero: ";	cin>>numero;
	
	if(numero == dato){						//(==)Operador de igualdad		(!=)Operador de diferencia
		cout<<"\nEl numero es 5";			//(>)Operador de mayor			(<)Operadpr de menor
	}										//(>=)Operador de mayor o igual	(<=)Operador de menor o igual
	
	else{
		cout<<"\nEl numero es diferente a 5";
	}
	
	
	return 0;
}
