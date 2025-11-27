// Cadenas de caracteres

#include<iostream>
#include<conio.h>
#include<string.h>

using namespace std;

int main(){
	
	char palabra1[] = "Alejandro";
	char palabra2[] = {'A','l','e','j','a','n','d','r','o'};
	char nombre[20];
	
	int n=0;
	
		cout<<"Digita tu nombre"<<endl;
			
		cin.getline(nombre,20,'\n');
	
		cout<<"		"<<nombre<<endl;
			
		
	//	cin<<nombre; = Si hay un espacion toma la cadena hasta ese punto
	//	gets(nombre); = Tomo el nombre completo pero ignora la longuitud de la cadena
	//	cin.getline(nombre,20,'\n') = Se pone la variable, luego se limita la longuitud, y luego la condicion para que es termine 
	
	getch();
	
	
	return 0;
}
