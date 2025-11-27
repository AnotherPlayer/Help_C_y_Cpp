/*Escriba un programa que lea de la entrada estándar de los dos catetos de un triángulo rectángulo
y escriba en la salida estándar su hipotenusa. */

#include<iostream>
#include<math.h>
using namespace std;

int main(){
	float ca,co,aux,hip;
	
	cout<<"Digite el cateto adyacente: ";	cin>>ca;
	cout<<"Digite el cateto opuesto: ";		cin>>co;	
	
	aux = (ca*ca)+(co*co);
	hip = sqrt(aux);
	
	cout.precision(3);
	cout<<"\nLa hipotenusa del triangulo rectangulo es de: "<<hip;
	
	return 0;
}
