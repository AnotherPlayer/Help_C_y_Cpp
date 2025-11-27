// Escriba un programa que calcule el valor de: 1 + 3 + 5 + ... + 2n - 1

#include<iostream>
#include<stdlib.h>

using namespace std;

int main(){
	
	int numero,suma=2,resultado = 0;
	
	cout<<"Digite el numero de elementos: "; cin>>numero;
	
	for(int i=1;i<=numero;i++){
		
		resultado = (suma * i) - 1;
	}
	
	cout<<"Los resultados son: "<<resultado<<endl;
		
	cout<<"\n"<<"\n";
	
	system("pause");
		
	return 0;
}
