// Cadenas de caracteres

#include<iostream>
#include<conio.h>
#include<string.h>

using namespace std;

int main(){
	
	char palabra[10];
	
	cout<<"Escriba su nombre en mayusculas: ";
	
	gets(palabra);
	
	if(palabra[0] == 'A'){
		
		strlwr(palabra);
		
		cout<<endl<<palabra<<endl;
		
	}else{
		
		cout<<endl<<palabra<<endl;
		
	}	
	
	getch();
	
	return 0;
}
