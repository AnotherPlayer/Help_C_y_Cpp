//Rellenar un arreglo con n números, posteriormente utilizando punteros determinar el menor elemento del vector.

#include<iostream>
#include<conio.h>

using namespace std;

int main(){
	
	int lenght, *dir_nums, aux=0;
	int i;
	
	cout<<"Digite la longuitud del arreglo: "; cin>>lenght;
	
	int nums[lenght];
	
	for(i = 0; i < lenght ; i++){
		
		cout<<"Digite un numero ["<<i<<"]: ";
		cin>>nums[i];
		
	}
	
	dir_nums = nums;
	aux = *dir_nums;
	
	for(i = 0; i < lenght ; i++){
		
		if(*dir_nums < aux)
			aux = *dir_nums;
			
		dir_nums++;
		
	}
	
	cout<<"El menor elemento es: "<<aux<<endl;
	
	
	getch();
	return 0;
}
