//Busqueda secuencial

#include<iostream>
#include<conio.h>

using namespace std;

int main(){
	
	int a[] = {3,4,2,1,5}, i = 0, dato = 5;
	char band = 'F';
	
	while((band == 'F') && (i < 5)){
		
		if(a[i] == dato){
			
			band = 'V';
			
		}
		
		i++;
		
	}
	
	if(band == 'F'){
		
		cout<<"El numero a buscar no se encuentra en el arreglo"<<endl;
		
	}
	
	else if(band == 'V'){
		
		cout<<"El numero a buscar se encuentra en la posicion: "<<i - 1<<endl;
		
	}
	
	
	
	
	getch();
	
	return 0;
}
