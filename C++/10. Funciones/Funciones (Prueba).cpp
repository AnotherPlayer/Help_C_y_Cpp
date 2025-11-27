//Ejemplo funcion

#include<iostream>
#include<conio.h>

using namespace std;

//prototipo de funcion

int regresarMax(int x, int y);

int main(){
	
	int n1, n2, nMax;
	
	cout<<"Digite 2 numeros: "<<endl;
	
	cin>>n1>>n2;
	
	nMax = regresarMax(n1, n2);
	
	cout<<"El mayor de los numeros es: "<<nMax;
	
	getch();
	
	return 0;
}

int regresarMax(int x, int y){
	
	int M;
	
	if(x>y){
		
		M = x;
		
	}
	
	else{
		
		M = y;
		
	}
	
	return M;
	
}
