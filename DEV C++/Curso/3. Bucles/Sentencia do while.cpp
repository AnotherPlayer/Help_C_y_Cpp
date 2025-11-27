// Sentencia do while

/*
do{
	conjunto de instrucciones	//Es como actuar primero y luego pensar
} while(expresion logica);
*/

#include<iostream>
#include<stdlib.h>

using namespace std;

int main(){
	int i;
	
	i = 1;
	
	do{
		cout<<i<<endl;
		i++;	//aunmernta el iterador de uno e uno
	}while(i<=10);

system ("pause");		// <----- == funciona igual que el getch
return 0;
}
