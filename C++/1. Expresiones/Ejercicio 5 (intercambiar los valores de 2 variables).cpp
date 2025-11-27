//Intercambiar los valores de 2 variables

#include<iostream>

using namespace std;

int main(){
	int x, y, aux;	//aux = auxiliar
	
	cout<<"Digite el valor de x: ";	cin>>x;	
	cout<<"Digite el valor de y: ";	cin>>y;
	
	aux = x;
	x = y;
	y = aux;
	
	cout<<"\nEl nuevo valor de x es: "<<x<<endl;	
	cout<<"\nEl nuevo valoe de y es: "<<y<<endl;
	
	return 0;
}
