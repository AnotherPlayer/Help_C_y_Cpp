//Condicionales Ejercicio 2

//Escribe un programa que lea tres numeros y determine cual de ellos es el mayor

#include<iostream>

using namespace std;

int main(){
	float n1,n2,n3;
	
	cout<<"Digite 3 numeros:"<<endl;	cin>>n1>>n2>>n3;
	
	if(n1==n2==n3){
		cout<<"Los tres numeros son iguales";
	}
	else if(n1>n2==n3){
		cout<<"El mayor es:"<<n1;
	}
	else if(n2>n1==n3){
		cout<<"El mayor es:"<<n2;
	}
	else if(n3>n1==n2){
		cout<<"El mayor es:"<<n3;
	}
	else if(n1>n2>n3){
		cout<<"El mayor es:"<<n1;
	}
	else if(n2>n1>n3){
		cout<<"El mayor es:"<<n2;
	}
	else if(n3>n1>n2){
		cout<<"El mayor es:"<<n3;	
	}
	else if(n1<n2<n3){
		cout<<"El mayor es:"<<n3;
	}
	else if(n1<n3<n2){
		cout<<"El mayor es:"<<n2;
	}
	else if(n3<n2<n1){
		cout<<"El mayor es:"<<n1;
	}
	
	
	
	return 0;
}
