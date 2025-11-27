// Cadenas de caracteres

#include<iostream>
#include<conio.h>
#include<string.h>

using namespace std;

int main(){
	
	char cad1 [10];
	
	char cad2 [10];
	
	cout<<"Digite una palabra: "; 
	
	gets(cad1);
	
	strcpy(cad2,cad1);
	
	strrev(cad1);
	
		if(strcmp(cad1,cad2) == 0){
			
			cout<<endl<<"Esta palabra es un palindromo";
			
		}
		else{
			
			cout<<endl<<"Esta palabra no es un palindromo";
			
		}


	
	getch();
	
	return 0;
}
