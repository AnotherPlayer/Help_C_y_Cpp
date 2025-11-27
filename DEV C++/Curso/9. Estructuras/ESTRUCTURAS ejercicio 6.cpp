/*Utilizar las 2 estructuras del problema 5, pero ahora pedir los datos para N alumnos,
y calcular cuál de todos tiene el mejor promedio, e imprimir sus datos. */

#include<iostream>
#include<conio.h>
#include<string.h>

using namespace std;

struct promedio{
	
	float nota1;
	float nota2;
	float nota3;
	float promedio;
	
};

struct alumno{
	
	char nombre[20];
	char sexo[20];
	int edad;
	struct promedio prom;
};

int main(){
	
	int cant, posM = 0;
	
	float M;
	
	cout<<"Digita la cantidad de alumnos: "<<endl;
	
	cin>>cant;
	
	struct alumno alumn[cant];
	
	for(int i = 0; i < cant; i++){
		
		fflush(stdin);
		
		cout<<"Digite su nombre: "<<endl;
		
		cin.getline(alumn[i].nombre,20,'\n');
		
		cout<<"Digite su edad: "<<endl;
		
		cin>>alumn[i].edad;
		
		fflush(stdin);
		
		cout<<"Digite su sexo: "<<endl;
		
		cin.getline(alumn[i].sexo,20,'\n');
		
		cout<<"Digite su primera nota: "<<endl;
		
		cin>>alumn[i].prom.nota1;
		
		cout<<"Digite su segunda nota: "<<endl;
		
		cin>>alumn[i].prom.nota2;
		
		cout<<"Digite su tercera nota: "<<endl;
		
		cin>>alumn[i].prom.nota3;
		
		alumn[i].prom.promedio = (alumn[i].prom.nota1 + alumn[i].prom.nota2 + alumn[i].prom.nota3)/3;
		
		if(alumn[i].prom.promedio > M){
			
			M = alumn[i].prom.promedio;
			
			posM = i;
			
		}		
		
	}
	
	cout<<"\n Datos del alumno con mayor promedio: "<<endl;
	
	cout<<"Nombre: "<<alumn[posM].nombre<<endl;
	
	cout<<"Edad: "<<alumn[posM].edad<<endl;
	
	cout<<"Sexo: "<<alumn[posM].sexo<<endl;
	
	cout<<"Promedio de sus notas: "<<alumn[posM].prom.promedio<<endl;
	
	getch();
	
	return 0;
}
