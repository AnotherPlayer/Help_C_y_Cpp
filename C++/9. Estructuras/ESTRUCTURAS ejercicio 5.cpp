/*Hacer 2 estructuras una llamada promedio que tendrá los siguientes campos: nota1, nota2, nota3; y otro llamada alumno que tendrá los siguientes miembros: nombre, sexo, edad;
hacer que la estructura promedio este anidada en la estructura alumno,
luego pedir todos los datos para un alumno, luego calcular su promedio,
y por ultimo imprimir todos sus datos incluidos el promedio. */

#include<iostream>
#include<conio.h>
#include<string.h>

using namespace std;

struct promedio{
	
	float nota1;
	float nota2;
	float nota3;
	
};

struct alumno{
	
	char nombre[20];
	char sexo[20];
	int edad;
	struct promedio prom;
}alumn1;

int main(){
	
	float promedio = 0;
	
	cout<<"Digite su nombre: "<<endl;
	
	cin.getline(alumn1.nombre,20,'\n');
	
	cout<<"Digite su edad: "<<endl;
	
	cin>>alumn1.edad;
	
	fflush(stdin);
	
	cout<<"Digite su sexo: "<<endl;
	
	cin.getline(alumn1.sexo,20,'\n');
	
	cout<<"Digite su primera nota: "<<endl;
	
	cin>>alumn1.prom.nota1;
	
	cout<<"Digite su segunda nota: "<<endl;
	
	cin>>alumn1.prom.nota2;
	
	cout<<"Digite su tercera nota: "<<endl;
	
	cin>>alumn1.prom.nota3;
	
	promedio = (alumn1.prom.nota1 + alumn1.prom.nota2 + alumn1.prom.nota3)/3;
	
	cout<<"\n Datos del alumno: "<<endl;
	
	cout<<"Nombre: "<<alumn1.nombre<<endl;
	
	cout<<"Edad: "<<alumn1.edad<<endl;
	
	cout<<"Sexo: "<<alumn1.sexo<<endl;
	
	cout<<"Promedio de sus notas: "<<promedio<<endl;
	
	getch();
	
	return 0;
}
