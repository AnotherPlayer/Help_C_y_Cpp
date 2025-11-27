//Ordenamineto por inserción

#include<iostream>
#include<conio.h>

using namespace std;

int main(){
	
	int n [] = {4,1,2,3,5};
	int i, pos, aux;	
	
	//Algoritmo método burbuja
	
	
	for(i = 0; i < 5 ; i++){
		
		pos = i;
		
		aux = n[i];
		
		while((pos > 0) && (n[pos-1] > aux)){
			
			n[pos] = n[pos - 1];
			
			pos--;
			
		}
		
		n[pos] = aux;
		
	}
	
	cout<<"Orden asecendete: ";
	
	for(i = 0; i < 5 ; i++){
		
		cout<<n[i]<<" ";
		
	}
		cout<<endl<<endl;
		
	cout<<"Orden descendete: ";
	
	for(i = 4; i >= 0 ; i--){
		
		cout<<n[i]<<" ";
		
	}
		cout<<endl;
	
	
	getch();
	
	return 0;
}
