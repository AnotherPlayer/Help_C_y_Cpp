// Hacer un programa para rellenar una matriz pidiendo al usuario el número de filas y columnas, Posteriormente mostrar la matriz en pantalla.

#include<iostream>
#include<stdlib.h>

using namespace std;

int main(){
	
	int numero[100][100], filas, columnas;
	
	cout<<"Digite el numero de filas: ";	cin>>filas;
	
	cout<<"Digite el numero de columnas: ";	cin>>columnas;
	
	// Almacenando elementos en la matriz
	
	for(int i = 0; i<filas; i++){
		for(int j = 0; j<columnas; j++){
			
			cout<<"Digite un numero: ["<<i<<"]["<<j<<"]: ";	cin>>numero[i][j];
		}
	}
	
	//Mostrar la matriz
	
	for(int i = 0; i<filas; i++){
		for(int j = 0; j<columnas; j++){
			
			cout<<numero[i][j];
		}
		cout<<"\n";
	}
	
	system("pause");
	
	return 0;
}
