/*Realizar un programa que lea un arreglo de estructuras los datos de N empleados
de la empresa y que imprima los datos del empleado con mayor y menor salario. */

#include<iostream>
#include<conio.h>
#include<string.h>

using namespace std;

struct Empleado{
	
	char nombre[20];
	
	float salario;
	
};

int main(){
	
	int n_Emp, aux, Mayor = 0, menor = 999999, posMay, posmen;
	
	cout<<"Digite el numero de empleados: ";
	
	cin>>n_Emp;
	
	struct Empleado Emp[n_Emp];
	
	for(int a = 0; a < n_Emp; a++){
		
		fflush(stdin);
		
		cout<<a+1<<" .Digite su nombre: "<<endl;
		
		cin.getline(Emp[a].nombre,20,'\n');
		
		cout<<a+1<<" .Digite su sueldo: "<<endl;
		
		cin>>Emp[a].salario;
		
		cout<<endl;
	
	//Empleado con mayor salario
	
		if(Emp[a].salario > Mayor){
			
			Mayor = Emp[a].salario;
			
			posMay = a;
			
		}
		
		//Empleado con menor salario
		
		if(Emp[a].salario < menor){
			
			menor = Emp[a].salario;
			
			posmen = a;
			
		}
		
	}
	
	cout<<"Datos del empleado con mayor salario: "<<endl;
	
	cout<<"Nombre: "<<Emp[posMay].nombre<<endl;
	
	cout<<"Salario: "<<Emp[posMay].salario<<endl;
	
	cout<<"Datos del empleado con menor salario: "<<endl;
	
	cout<<"Nombre: "<<Emp[posmen].nombre<<endl;
	
	cout<<"Salario: "<<Emp[posmen].salario<<endl;
	
	getch();
	
	return 0;
}
