// Cadenas de caracteres

#include<iostream>
#include<conio.h>
#include<stdlib.h>

using namespace std;

int main(){
	
	char num1 [10];
	
	char num2 [10];
	
	float n1, n2, n;
	
	cout<<"Digite 2 numeros(un numero entero y otro numero real): "<<endl;	gets(num1); gets(num2);
	
	n1 = atof(num1);
	
	n2 = atof(num2);
	
	n = n1 + n2;
	
	cout<<"La suma de ambos numeros es: "<<n<<endl;
	
	getch();
	
	return 0;
}
