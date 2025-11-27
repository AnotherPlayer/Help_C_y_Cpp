//Ejercicio 3

#include<iostream>

using namespace std;

int main(){
	
	float a,b,c,d,e,f,resultado = 0;
	
	cout<<"\n a(b+c) / d(e+f)";
	cout<<"\nDigite 6 numeros para reslover el problema:"<<endl;
	
	cin>>a>>b>>c>>d>>e>>f;
	
	resultado = (a+(b/c)) / (d+(e/f));
	
	cout.precision(3);
	cout<<"\n El resultado de la operacion es:"<<resultado;	
	
	
	return 0;
}
