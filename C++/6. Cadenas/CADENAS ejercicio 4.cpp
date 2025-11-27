// Cadenas de caracteres

#include<iostream>
#include<conio.h>
#include<string.h>

using namespace std;

int main(){
	
	char cad1 [] = "Hola que tal ";
	
	char cad2 [10];
	
	char cad3 [30];
	
	strcpy(cad3,cad1);
	
	cout<<endl<<cad3<<endl;
	
	cout<<endl<<"Digita tu nombre: "; gets(cad2);
	
	strcat(cad3,cad2);
	
	cout<<endl<<cad3<<endl;
	
	getch();
	
	return 0;
}
