//Ejercicio 1

#include<iostream>

using namespace std;

int main(){
	
	float a, b, resultado = 0;
	
	cout<<"(a/b) + 1"<<endl;
	cout<<"\nDigite 2 numeros: "<<endl;
	cin>>a>>b;
	
	resultado = (a/b) + 1;
	
	cout.precision(2);  //Para redondear, el numero en parentesis es número al que quieres que se redonde
	cout<<"\nEl resultado de la operacion es: "<<resultado;
	
	return 0;
}
