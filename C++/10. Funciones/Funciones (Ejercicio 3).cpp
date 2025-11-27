/* Escriba una función nombrada funpot() que eleve un número entero que se le transmita a una potencia en número entero positivo y despliegue el resultado.
El número entero positivo deberá ser el segundo valor transmitido a la función. */

#include<iostream>
#include<conio.h>

using namespace std;

void pedir_Num();

void funpot(int x, int y);


int numero, exponente;


int main(){	
	
	pedir_Num();
	
	funpot(numero, exponente);
	
	
	getch();
	
	return 0;
	
}

void pedir_Num(){
	
	cout<<"Digite un numero: ";
	
	cin>>numero;
	
	cout<<"Digite su exponente: ";
	
	cin>>exponente;
	
}

void funpot(int x, int y){

	long resultado = 1;
	
	for(int i = 0; i <= y-1; i++){
		
		resultado *= x;
		
	}
	
	cout<<"El resultado es: "<<resultado<<endl;

}

