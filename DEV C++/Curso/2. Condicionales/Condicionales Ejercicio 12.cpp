//Condicionales Ejercicio 12

#include<iostream>
#include<math.h>

using namespace std;

int main(){
	
	int opc, n1;
	float numero, resultado;
	
	cout<<"\tMenu"<<endl;
	cout<<"1. Cubo de un numero"<<endl;
	cout<<"2. Numero par o impar"<<endl;
	cout<<"3. Salir"<<endl;
	
	cout<<"Opcion: ";	cin>>opc;
	
	switch(opc){
		case 1:
			cout<<"\nDigite un numero: "; cin>>numero;
			
			resultado = pow(numero,3);
			
			cout<<"\nResultado: "<<resultado;
			break;
			
		case 2:
			cout<<"Digite un numero: ";	cin>>n1;
			
			if(n1==0){
			cout<<"El numero es cero";
		}
		else if(n1 % 2 == 0){			
			cout<<"El numero es par";
		}
		else{
			cout<<"El numero es impar";
		}
			
			break;
	
		case 3:	break;
		}
		
		return 0;
	}
	
	
