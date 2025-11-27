// Cadenas de caracteres

#include<iostream>
#include<conio.h>
#include<string.h>

using namespace std;

int main(){
	
	char palabra1[] = "alejandro";

	char palabra2[] = "alejandro";
	
	strupr(palabra1);

	strupr(palabra2);
	
		if(strcmp(palabra1,palabra2) == 0){
			
			cout<<"Ambas palabras son iguales";
			
		}else{
			
			cout<<"Ambas palabras son diferentes";
			
		}
	
	
	getch();
	
	return 0;
}
