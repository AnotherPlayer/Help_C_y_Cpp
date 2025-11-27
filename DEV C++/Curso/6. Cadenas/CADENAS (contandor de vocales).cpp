// Cadenas de caracteres

#include<iostream>
#include<conio.h>
#include<string.h>

using namespace std;

int main(){
	
	char cad[30];
	
	int a = 0, e = 0, i = 0, o = 0, u = 0;
	
	cout<<"Digite una frase: ";
	
	cin.getline(cad,30,'\n');
	
	//strlwr(cad);
	
	for(int i = 0; i < 30; i++){
		
		switch(cad[i]){
			
			case 'a':a++;break;
			case 'e':e++;break;
			case 'i':i++;break;
			case 'o':o++;break;
			case 'u':u++;break;			
			
		}
		
	}
	
	
	cout<<"Numero de vocales en la frase escrita"<<endl<<"No. de 'a': "<<a<<endl<<"No. de 'e': "<<e<<endl<<"No. de 'i': "<<i<<endl<<"No. de 'o': "<<o<<endl<<"No. de 'u': "<<u<<endl;
	
	getch();
		
	return 0;
}
