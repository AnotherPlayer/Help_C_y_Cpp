// Hacer un programa que simule un cajero automático con un saldo inicial de 1000 Dólares

#include<iostream>

using namespace std;

int main(){
	
	int saldo_inicial=1000, opcion;
	float extra, saldo = 0, retiro;
	
	cout<<"\tBienvenido a su cajero virtual"<<endl;
	cout<<"1. Ingresar dinero en cuenta"<<endl;
	cout<<"2. Retirar dinero de la cuenta"<<endl;
	cout<<"3. Salir"<<endl;
	
	cout<<"\nOpcion:";	cin>>opcion;
	
	switch(opcion){
		case 1:
			cout<<"Cuanto dinero quiere ingresar: ";	cin>>extra;
			
			saldo = saldo_inicial + extra;
			
			cout<<"Dinero en cuenta:"<<saldo;
			
			break;
			
		case 2:
			cout<<"Digite la cantidad de dinero que quiere retirar:"<<endl;	cin>>retiro;
			
			if(saldo_inicial < retiro){
				cout<<"NO tiene esa cantidad de dinero";
			}
			else{
				saldo = saldo_inicial - retiro;
				cout<<"Dinero en cuenta:"<<saldo;
			}
			
			break;
		
		case 3:	break;
	}
	
		
	
		
	
	
	return 0;
}
