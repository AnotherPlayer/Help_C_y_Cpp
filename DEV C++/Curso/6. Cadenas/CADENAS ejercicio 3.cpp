// Cadenas de caracteres

#include<iostream>
#include<conio.h>
#include<string.h>

using namespace std;

int main(){
	
	char cadena1[10];
	
	char cadena2[10];
	
	
	cout<<"Digite 2 cadenas de texto: "<<endl;
	cin>>cadena1>>cadena2;
	
	if(strcmp(cadena1,cadena2) == 0){
		
		cout<<"Ambas cadenas son iguales"<<endl;
		
	}
	
	else if(strcmp(cadena1,cadena2) > 0){
		
		cout<<cadena1<<" es mayor alfabeticamente"<<endl;
		
	}
	
	else if(strcmp(cadena1,cadena2) < 0){
		
		cout<<cadena2<<" es mayor alfabeticamente"<<endl;
		
	}
	
	
	
	
}
