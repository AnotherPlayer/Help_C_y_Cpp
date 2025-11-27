/*Escribe un programa que lea de la entrada estándar tres números.
Después debe leer un cuarto número e indicar si el número coincide con alguno de los introducidos con anterioridad*/

#include<iostream>

using namespace std;

int main(){
	
	float n1,n2,n3,n4;
	
	cout<<"Digite 3 numeros:"<<endl;	cin>>n1>>n2>>n3;
	cout<<"Digite un cuarto numero: ";	cin>>n4;
	
	if(n1==n4){
		cout<<"\nEl primer y cuarto numero son iguales";
	}
	else if(n2==n4){
		cout<<"\nEl segundo y cuarto numero son iguales";
	}
	else if(n3==n4){
		cout<<"\nEl tercer y cuarto numero son igules";
	}
	else{
		cout<<"\nNinguno de los numeros coincide con el cuarto";
	}
		
	return 0;
}
