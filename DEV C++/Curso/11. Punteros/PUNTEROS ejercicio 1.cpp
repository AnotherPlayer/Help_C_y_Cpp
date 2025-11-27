//Comprobar si un numero es par o impar, y señalar la posicion de memoria donde se esta guardando el numero. Con punteros.

#include<iostream>
#include<conio.h>

using namespace std;

int main(){
	
	int num,*dir_num;
	
	cout<<"Digite un numero: "<<endl;
	
	cin>>num;
	
	dir_num = &num;
	
	if(*dir_num%2 == 0){
	
	cout<<"El numero "<<*dir_num<<" es par"<<endl;
	cout<<"Posicion numero: "<<dir_num<<endl;	
		
	}
	
	else{
	
	cout<<"El numero "<<*dir_num<<" es inpar"<<endl;
	cout<<"Posicion numero: "<<dir_num<<endl;	
		
	}
	
	
	
	getch();
	return 0;
}
