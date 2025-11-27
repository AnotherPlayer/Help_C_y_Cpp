// Ejercicio 2

#include<iostream>

using namespace std;

int main(){
	
	float a, b, c , d, resultado = 0;
	
	cout<<"(a+b) / (c+d) "<<endl;
	cout<<"Digite 4 numeros:"<<endl;
	
	cin>>a>>b>>c>>d;
	
	resultado= (a+b)/(c+d);
	
	cout.precision(3);
	cout<<"\nEl resultado de la operacion es: "<<resultado;
		
	
	return 0;
}
