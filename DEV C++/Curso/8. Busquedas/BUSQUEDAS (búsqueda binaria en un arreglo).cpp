//Busqueda secuencial

#include<iostream>
#include<conio.h>

using namespace std;

int main(){
	
	int n[] = {1,2,3,4,5}, dato = 5;
	char band = 'F';
	
	int inf, sup, mitad;
	
	//Algoritmo binario
	
	inf = 0;
	
	sup = 5;
	
	while(inf <= sup){
		
		mitad = (inf + sup)/2;
		
		if(n[mitad] == dato){
			
			band = 'V';
			
			break;
			
		}
		
		if(n[mitad] > dato){
			
			sup = mitad;
			
			mitad = (inf + sup)/2;
			
		}
		
		if(n[mitad] < dato){
			
			inf = mitad;
			
			mitad = (inf + sup)/2;
			
		}
		
	}
	
	if(band == 'F'){
		
		cout<<"El numero a buscar no se encuentra en el arreglo"<<endl;
		
	}
	
	else if(band == 'V'){
		
		cout<<"El numero a buscar se encuentra en la posicion: "<<mitad<<endl;
		
	}
	
	
	
	
	getch();
	
	return 0;
}
