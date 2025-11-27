//Determinar si un número es primo o no; con puteros y además indicar en que posición de memoria se guardo el número.

#include<iostream>
#include<conio.h>

using namespace std;

int main(){
	
	int num, *dir_num, div= 1, conteo=0;
	
	cout<<"Digite un numero: "<<endl; cin>>num;
	
	dir_num = &num;
	
	while(div <= *dir_num){
		
		if(*dir_num % div == 0){
			
			conteo++;
			
		}
		
		div++;
	}
	
	if(conteo == 2){
	
		cout<<"El numero: "<<*dir_num<<" es primo"<<endl;
		cout<<"Posicion numero: "<<dir_num<<endl;	
		
	}
		
	else{
		
		cout<<"El numero: "<<*dir_num<<" no es primo"<<endl;
		cout<<"Posicion numero: "<<dir_num<<endl;	
		
	}
	
	
	
}
