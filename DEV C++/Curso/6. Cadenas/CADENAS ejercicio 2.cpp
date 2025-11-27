// Cadenas de caracteres

#include<iostream>
#include<conio.h>
#include<string.h>

using namespace std;

int main(){
	
	char nom1[20];
	
	char nom2[20];
	
	cout<<"Digite una cadena: "<<endl;
	
	gets(nom1);
	
	cout<<endl;
	
	strcpy(nom2,nom1);
	
	cout<<"Segunda Cadena: "<<nom2<<endl;
	
	getch();
	
	return 0;
}
