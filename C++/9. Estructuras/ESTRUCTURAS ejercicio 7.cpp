/*Defina una estructura que indique el tiempo empleado por un ciclista en una etapa.
La estructura debe tener tres campos: horas, minutos y segundos.
Escriba un programa que dado n etapas calcule el tiempo total empleado en correr todas las etapas. */

#include<iostream>
#include<conio.h>
#include<string.h>

using namespace std;

struct etapas{
	
	int hora;
	int min;
	int seg;
	
};

int main(){
	
	int etap, hor=0, mins=0, segu=0;
	
	cout<<"Digita la cantidad de etapas: "<<endl;
	
	cin>>etap;
	
	struct etapas et[etap];
	
	for(int i = 0; i < etap; i++){
		
		cout<<"\nHoras: "; cin>>et[i].hora;
		
		cout<<"\nMinutos: "; cin>>et[i].min;
		
		cout<<"\nSegundos: "; cin>>et[i].seg;
		
		hor += et[i].hora;
		
		mins += et[i].min;
		
		segu += et[i].seg;
		
		if(segu >= 60){
			
			segu -=60;
			
			mins++;
			
		}
		
		if(mins >= 60){
			
			mins -= 60;
			
			hor ++;
			
		}
		
	}
	
	cout<<"\nTiempo total empleado\n";
	
	cout<<"Horas: "<<hor<<endl;
	
	cout<<"Minutos: "<<mins<<endl;
	
	cout<<"Segundos: "<<segu<<endl;
	
	getch();
	return 0;
}
