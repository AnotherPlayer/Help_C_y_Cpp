//Ejercicio 6 (Sacar la media de los alumnos)

#include<iostream>

using namespace std;

int main(){
	
	float nt,n1,n2,n3,n4,media = 0;
	
	cout<<"Digite el numero de alumnos:"<<endl;	
	cin>>nt;
	
	cout<<"\nDigite el promedio de cada alumno:"<<endl;
	cin>>n1>>n2>>n3>>n4;
	
	media = (n1+n2+n3+n4)/nt;
	
	cout.precision(2);
	cout<<"\nEl promedio de sus alumnos es de: "<<media;
	
		
	return 0;
}
