// Cadenas de caracteres

#include<iostream>
#include<conio.h>
#include<stdlib.h>

using namespace std;

int main(){
	
	char num1 [] = "123";
	
	char num2 [] = "123.45";
	
	int n1;
	
	float n2;
	
	n1 = atoi(num1);
	
	n2 = atof(num2);
	
	cout<<n1<<endl<<n2<<endl;
	
	getch();
	
	return 0;
}
