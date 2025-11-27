/* Escriba un programa en C++ que devuelva la parte fraccionaria de cualquier número introducido por el usuario.
Por ejemplo, si se introduce el número 256.879, debería desplegarse el número 0.879. */

#include<iostream>
#include<conio.h>

using namespace std;

void datos();

void fracc(float num);

float n;

int main(){
	
	datos();
	
	fracc(n);
	
	getch();
	
	return 0;
	
}

void datos(){
	
	cout<<"Digite un numero: ";
	
	cin>>n;
	
}

void fracc(float num){
	
	float result;
	
	int x;
	
	x = num;
	
	result = num - x;
	
	cout<<"La parte fraccionaria del numero que digito es: "<<result;
	
}
