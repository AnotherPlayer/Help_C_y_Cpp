/*Escriba una función llamada mult() que acepte dos números en punto flotante como parámetros,
multiplique estos dos números y despliegue el resultado. */

#include<iostream>
#include<conio.h>

using namespace std;

void multi(float x, float y){
	
	float result;
	
	result = x * y;
	
	cout<<"El resultado de la multiplicado de ambos numero es: "<<result;
	
}

int main(){
	
	float n1, n2;
	
	cout<<"Digite 2 numeros: "<<endl;
	
	cin>>n1>>n2;
	
	multi(n1, n2);
	
	getch();
	
	return 0;
}
