/*Esciba un programa que calcule x^y, donde tanta x como y son enteros positivos, sin utilizar la función pow. */

#include<iostream>
#include<stdlib.h>

using namespace std;

int main(){
	
	int x,y,elevacion=1;
	
	cout<<"Digite un numero base: "; cin>>x;

	cout<<"Digite el exponente: "; cin>>y;
	
	for(int i=1; i<=y; i++)
	
		elevacion *= x;
	
	cout<<"\nEl resultado es: "<<elevacion<<endl;
	
	system("pause");
	
	return 0;
}
