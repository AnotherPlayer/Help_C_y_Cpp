//Rellenar un array de 10 números, posteriormente utilizando punteros indicar cuales son números pares y su posición en memoria.

#include<iostream>
#include<conio.h>

using namespace std;

int main(){
	
	int numeros[10], *dir_nums;
	
	for(int i = 0; i < 10 ; i++){
		
		cout<<"Digite un numero ["<<i<<"]: ";
		cin>>numeros[i];
		
	}
	
	dir_nums = numeros;
	
	for(int i = 0; i < 10 ; i++){
		
		if(*dir_nums%2 == 0){
			
			cout<<"\nEl numero "<<*dir_nums<<" es par"<<endl;
			cout<<"Posicion: "<<dir_nums<<endl;
			
		}
		
		dir_nums++;
		
	}
	
	getch();
	return 0;
	
}
