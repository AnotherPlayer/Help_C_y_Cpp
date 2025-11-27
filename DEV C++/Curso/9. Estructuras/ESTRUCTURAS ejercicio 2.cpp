/*Hacer una estructura llamada alumno, en la cual se tendrán los siguientes Campos:
Nombre, edad, promedio, pedir datos al usuario para 3 alumnos,
comprobar cuál de los 3 tiene el mejor promedio y posteriormente imprimir los datos del alumno.
*/

#include<iostream>
#include<conio.h>
#include<string.h>

using namespace std;

	struct Alumno{
		
		char nombre[30];
		int edad;
		double promedio;
		
	}al[3];

int main(){
	
	int n=1;
	
	for(int i = 0; i <= 2; i++){
		
	fflush(stdin);
	
	cout<<"Nombre: "<<endl;
	
	cin.getline(al[i].nombre,30,'\n');
	
	cout<<"Edad: "<<endl;
	
	cin>>al[i].edad;
	
	cout<<"Promedio: "<<endl;
	
	cin>>al[i].promedio;
	
}
	
	if(al[1].promedio < al[2].promedio){
		
		n = 2;
		
		if(al[2].promedio < al[3].promedio && al[1].promedio < al[3].promedio){
			
			n = 3;
			
		}
		
	}
	
	cout<<"Imprimendo datos del alumno con mayor promedio: "<<endl;
	
	cout<<"Nombre: "<<al[n].nombre<<endl;
	
	cout<<"Edad: "<<al[n].edad<<endl;
	
	cout<<"Promedio: "<<al[n].promedio<<endl;
	
	getch();
	
	return 0;
}
