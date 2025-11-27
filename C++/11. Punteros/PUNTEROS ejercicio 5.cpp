/*
Pedir al usuario N números, almacenarlos en un arreglo dinámico posteriormente ordenar los números
en orden ascendente y mostrarlos en pantalla.

NOTA: Utilizar cualquier método de ordenamiento.
*/

#include<iostream>
#include<conio.h>
#include<stdlib.h>

using namespace std;

void pedirDatos();
void ordenar(int *pElemento, int nElementos);
void imprimir(int *pElemento, int nElementos);

int nELementos, *pElemento;

int main(){
	
	pedirDatos();
	ordenar(pElementos,nElementos);
	imprimir(pElementos,nElementos)
	
	delete[] pELementos;
	
}

void pedirDatos(){
	
	int i;
	
	cout<<"Digite el numero de elementos: ";
	cin>>nElementos;
	
	pElemento = new int[nELementos];
	
	for(i=0 ; i<nELementos ; i++){
		
		cout<<"Digite un numero ["<<i<<"]: ";
		cin>>*(pElemento+i);
		
	}
	
}

void ordenar(int *pElemento, int nElementos){
	
	int i,j,aux;
	
	for(i=0 ; i<nElementos ; i++){
		for(j=0 ; j<nElementos ; j++){
		
			if(*(pElemento+j) > *(pElemento+j+1)){
				aux = *(pElemento+j);
				*(pElemento+j) = *(pElemento+j+1);
				*(pElemento+j+1) = aux;
			}
			
		}
	}
	
}

void imprimir(int *pElemento, int nElementos){
	
	int i;
	
	for(i=0 ; i<nElementos ; i++){
		
		cout<<*(pElemento+i)<<" ";
		
	}
	
}


