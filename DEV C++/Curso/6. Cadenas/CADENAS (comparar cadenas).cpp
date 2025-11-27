// Cadenas de caracteres

#include<iostream>
#include<conio.h>
#include<string.h>

using namespace std;

int main(){
	
	char cadena1[] = "becerro";
	
	char cadena2[] = "avion";
	
	//Regresa el valor de cero si la condicion es verdadera
	
	if(strcmp(cadena1,cadena2) == 0){
		
		cout<<"Ambas cadenas son iguales"<<endl;
		
	}
	
	else if(strcmp(cadena1,cadena2) > 0){
		
		cout<<cadena1<<" esta despues alfabeticamente"<<endl;
		
	}
	
	
	
	
}
