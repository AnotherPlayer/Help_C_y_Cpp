//Método burbuja

#include<iostream>
#include<conio.h>

using namespace std;

int main(){
	
	int n [] = {1738,1729,1743,1740,1736,1741,1735,1731,1726,1737,1728,1737,1736,1735,1724,1733,1742,1736,1739,1735,1745,1736,1742,1740,1728,1738,1725,1733,1734,1732,1733,1730,1732,1730,1739,1734,1738,1739,1727,1735,1735,1732,1735,1727,1734,1732,1736,1741,1736,1744,1732,1737,1731,1746,1735,1735,1729,1734,1730,1740};
	int i, j, aux;	
	
	//Algoritmo método burbuja
	
	
	for(i = 0; i < 59 ; i++){
		
		for(j = 0; j < 59 ; j++){
			
			if(n[j] > n[j + 1]){
				
				aux = n[j];
				
				n[j] = n[j + 1];
				
				n[j+1] = aux;
								
			}
			
		}
		
	}
	
	cout<<"Orden asecendete: ";
	
	for(i = 0; i <= 59 ; i++){
		
		cout<<n[i]<<" ";
		
	}
		cout<<endl;
		
	cout<<"Orden descendete: ";
	
	for(i = 59; i >= 0 ; i--){
		
		cout<<n[i]<<" ";
		
	}
		cout<<endl;
	
	
	getch();
	
	return 0;
}
