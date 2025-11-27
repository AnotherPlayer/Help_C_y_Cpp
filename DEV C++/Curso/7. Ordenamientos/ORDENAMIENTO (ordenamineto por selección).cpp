//Ordenamiento por selección

#include<iostream>
#include<conio.h>

using namespace std;

int main(){
	
	int n [] = {3,2,1,5,4};
	int i, j, aux, min;	
	
	for(i = 0; i < 5 ; i++){
		
		min = i;
		
		for(j = i; j < 5 ; j++){
		
			if(n[j] < n[min]){
				
				min = j;
				
			}
			
		}
		
		aux = n[i];
		
		n[i] = n[min];
		
		n[min] = aux;
		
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
