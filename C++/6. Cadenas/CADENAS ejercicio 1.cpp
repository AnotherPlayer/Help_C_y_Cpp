// Cadenas de caracteres

#include<iostream>
#include<conio.h>
#include<string.h>

using namespace std;

int main(){
	
	char palabra[10];
	
	cout<<"Escribe una cadena: ";
	gets(palabra);
	
	if(strlen(palabra) > 10){
		
		cout<<palabra<<endl;
		
	}
	
	
	getch();
	
	return 0;
}
