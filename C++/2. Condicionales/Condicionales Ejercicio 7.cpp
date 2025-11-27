//  Escriba un programa que solicite una edad (un entero) e indique en la salida estándar si la edad introducida está en el rango [18-25]

#include<iostream>

using namespace std;

int main(){
	
	int edad;
	
	cout<<"Introduzca su edad: ";	cin>>edad;
	
	if(edad < 18){
		cout<<"\nSu edad no entra en el rango";
	}
	else if(edad >= 18 && edad <= 25){
		cout<<"\nSu edad entra en el rango pedido";
	}
	else{
		cout<<"\nSu edad no entra enel rango";
	}
	
	
	return 0;
}
