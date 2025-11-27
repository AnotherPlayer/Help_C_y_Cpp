//Operaciónes aritméticas

#include<iostream>

using namespace std;

int main(){
	
	int n1,n2,suma = 0, resta = 0, multiplicacion= 0, division = 0;
	
	cout<<"\nDigite un numero:"; cin>>n1;
	cout<<"\nDigite otro numero:"; cin>>n2;
	
	suma = n1 + n2;
	resta = n1 - n2;
	multiplicacion = n1 * n2;
	division = n1 / n2;
	
	cout<<"\nEl resultado de la suma es:"<<suma;
	cout<<"\nEl resultado de la resta es:"<<resta;
	cout<<"\nEl resultado de la multiplicacion es:"<<multiplicacion;
	cout<<"\nEl resultado de la division es:"<<division;
	
	return 0;
}
