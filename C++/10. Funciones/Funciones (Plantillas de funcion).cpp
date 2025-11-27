//Plantillas de funciones

//Ejemplo: Sacar el valor absoluto de un número

#include<iostream>
#include<conio.h>

using namespace std;

//Prototipo de función

template <class TIPOD>

void mostrarAbs(TIPOD numero);

int main(){
	
	int n1 = 4;
	
	float n2 = 56.67;
	
	double n3 = 123.45678;
	
	mostrarAbs(n1);
	
	mostrarAbs(n2);
	
	mostrarAbs(n3);
	
	getch();
	
	return 0;
}

template <class TIPOD>

void mostrarAbs(TIPOD numero){
	
	if(numero < 0){
		
		numero = numero * -1;
		
	}
	
	cout<<"El valor absoluto del numero es: "<<numero<<endl;
	
}
