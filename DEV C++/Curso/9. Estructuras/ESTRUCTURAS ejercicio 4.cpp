/*Hacer un arreglo de estructura llamada atleta para N atletas que contenga los siguientes campos: nombre, país, numero_medallas.
Y devuelva los datos (Nombre, país) del atleta que ha ganado el mayor número de medallas. */

#include<iostream>
#include<conio.h>
#include<string.h>

using namespace std;

struct atleta{
	
	char nombre[20];
	
	char pais[20];
	
	int n_medallas;
	
};

int main(){
	
	int at, i, M=0, posM=0;
	
	cout<<"Digite el numero de atletas: ";
	
	cin>>at;
	
	cout<<endl;
	
	struct atleta atl[at];
	
	for(i = 0; i < at; i++){
		
		fflush(stdin);
		
		cout<<i+1<<" .Digite su nombre: "<<endl;
		
		cin.getline(atl[i].nombre,20,'\n');
		
		cout<<i+1<<" .Digite su pais: "<<endl;
		
		cin.getline(atl[i].pais,20,'\n');
		
		cout<<i+1<<" .Digite el numero de medallas que tiene: "<<endl;
		
		cin>>atl[i].n_medallas;
		
		
		if(atl[i].n_medallas > M){
			
			M = atl[i].n_medallas;
			
			posM = i;
			
		}
	
	}
	
	
	cout<<"Atleta con mayor numero de medallas "<<endl;
	
	cout<<"Nombre: "<<atl[posM].nombre<<endl;
	
	cout<<"Pais: "<<atl[posM].pais<<endl;
	
	getch();
	
	return 0;
}
