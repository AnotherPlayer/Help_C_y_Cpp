/* Realice un programa que solicite al usuario que piense un número que piense un número entero entre el 1 y el 100.
   El programa debe generar un número aleatorio en ese mismo rango [1-100], e indicarle al usuario si el nuúmero que digito
   es menor o mayor al número aleatorio, así hasta que lo adivine. y por último mostrarle el número de intento que llevo
   
   variable = limite_inferior + rand() % (limite_superior + 1 - limite_inferior) */

#include<iostream>
#include<stdlib.h>
#include<time.h>

using namespace std;

int main(){
	
	int numero, dato, contador=0;
	
	srand(time(NULL)); // GENERA UN NÚMERO ALEATORIO
	
	dato = 1 + rand() % (100);
	
	do{
		cout<<"Digite un numero: ";	cin>>numero;
		
		if(numero>dato){
			cout<<"\nDigite un numero menor\n ";
		}
		
		if(numero<dato){
			cout<<"\nDigite un numero mayor\n ";
		}
		
		contador++;
		
		}while(numero != dato);	// Mientras no sean iguales los datos se seguira repitiendo el bucle
	
	
	cout<<"\nFELICIDADES Adivinaste el numero\n ";
	cout<<"\nNumero de intentos: "<<contador<<endl;
	
	
	system("pause");
	
	return 0;
}
