//Pedir y mostrar datos al usuario

#include<iostream>

using namespace std;

int main(){
	
	int edad;
	char sexo[10];
	float altura;
	
	cout<<"\n Introduzca su edad:  "; cin>>edad;
	cout<<"\n Introduzca su sexo:  "; cin>>sexo;
	cout<<"\n Introduzca su altura en metros:  "; cin>>altura;
	
	cout<<"\n Edad:"<<edad;
	cout<<"\n Sexo:"<<sexo;
	cout<<"\n Altura en metros"<<altura;
	
	
	return 0;
}
