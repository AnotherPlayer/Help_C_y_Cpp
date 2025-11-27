/*Realice un programa que calcule el valor que toma
la siguiente función para unos valores dados de x e y*/

#include<iostream>
#include<math.h>	// <---- = Libreria matemática y trigonometrica de C++

using namespace std;

int main(){
	
	float x,y,resultado = 0;		//Problema = raiz de 'x' sobre la raiz de 'y' menos 1
	
	cout<<"Digite el valor de x: ";	cin>>x;
	cout<<"Digite el valor de y: ";	cin>>y;
	
	resultado = (sqrt(x)) / (pow(y,2)-1);		/*sqrt = raiza cuadrada --- pow = potancia 1°parentesis(variable que se quiere elevar) 2°(exponenete hacia el que se quiere elevar) */
	
	cout.precision(3);
	cout<<"\nEl resultado es: "<<resultado<<endl;
		
	
	return 0;
}
