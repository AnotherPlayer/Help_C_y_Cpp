/* Escriba una función llamada al_cuadrado() que calcule el cuadrado del valor que se le transmite y despliegue el resultado.
La función deberá ser capaz de elevar al cuadrado números flotantes. */

#include<iostream>
#include<conio.h>
#include<math.h>

using namespace std;

float al_cuadrado(float x){
	
	float result;
	
	result = pow(x,2);
	
	return result;
	
}

int main(){
	
	float n;
	
	
	cout<<"Digite un numero: "<<endl;
	
	cin>>n;
	
	cout<<n<<" elevado al cuadrado da como resultado: "<<al_cuadrado(n);
	
	getch();
	
	return 0;
}
