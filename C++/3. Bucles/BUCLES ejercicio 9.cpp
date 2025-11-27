//Escriba un programa que calcule el valor de: 1*2*3* ... *n (factorial)

//5! = 5*4*3*2*1

#include<iostream>
#include<stdlib.h>

using namespace std;

int main(){
	
	int numero,suma=1;
	
	cout<<"Digite el numero de elementos: ";	cin>>numero;
	
	for(int i=1; i<=numero; i++){
		
		suma *= i;
		
	}
	
	
	cout<<"\nEl resultado es: "<<suma<<endl;
	
	
	system("pause");
	
	return 0;
}
