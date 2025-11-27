//Estructuras básicas en C++

#include<iostream>
#include<conio.h>

using namespace std;

struct Persona{
		
		char nombre[20];
		int edad;
		
	}

persona1 = {"Alejandro", 20}, persona2;

int main(){
	
	cout<<"Nombre 1: "<<persona1.nombre<<endl;
	cout<<"Edad 1: "<<persona1.edad<<endl;
	
	cout<<endl<<"Nombre: ";
	cin.getline(persona2.nombre,20,'\n');
	cout<<"\nEdad: ";
	cin>>persona2.edad;
	
	cout<<"Imprimiendo datos: "<<endl<<endl;
	
	cout<<"Nombre 2: "<<persona2.nombre<<endl;
	cout<<"Edad 2: "<<persona2.edad<<endl;
	
	getch();
	
	return 0;
}
