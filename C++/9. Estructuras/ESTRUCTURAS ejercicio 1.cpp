/*Hacer una estructura llamada corredor, en la cual se tendrán los siguientes campos:
Nombre, edad, sexo, club, pedir datos al usuario para un corredor, y asignarle una categoría de competición:
- Juvenil menor o = 18 años
- Señor menor o = 40 años
- Veterano mayor a 40 años
Posteriormente imprimir todos los datos del corredor, incluida su categoría de competición.
*/

#include<iostream>
#include<conio.h>
#include<string.h>

using namespace std;

	struct corredor{
		
		char nombre[20];
		int edad;
		char sexo[20];
		char club[20];
		
	}c1;

int main(){
	
	char categoria[20];
	
	cout<<"Digite su nombre: "<<endl;
	
	cin.getline(c1.nombre,20,'\n');
	
	cout<<"Digite su edad: "<<endl;
	
	cin>>c1.edad;
	
	fflush(stdin);
	
	cout<<"Digite su sexo: "<<endl;
	
	cin.getline(c1.sexo,20,'\n');
	
	cout<<"Digite su club: "<<endl;
	
	cin.getline(c1.club,20,'\n');
	
	if(c1.edad <= 18){
		
		strcpy(categoria,"Juvenil");
		
	}
	else if(c1.edad <= 40){
		
		strcpy(categoria,"Señor menor");
		
	}
	else if(c1.edad > 40){
		
		strcpy(categoria,"Veterano");
		
	}
	
	cout<<"Imprimiendo datos: "<<endl;
	
	cout<<"Nombre: "<<c1.nombre<<endl;
	
	cout<<"Edad: "<<c1.edad<<endl;
	
	cout<<"Sexo: "<<c1.sexo<<endl;
	
	cout<<"Club: "<<c1.club<<endl;
	
	cout<<"Categoria: "<<categoria<<endl;
	
	getch();
	
	return 0;
}
