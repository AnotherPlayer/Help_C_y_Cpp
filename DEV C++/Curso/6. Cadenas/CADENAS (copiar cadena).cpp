// Cadenas de caracteres

#include<iostream>
#include<conio.h>
#include<string.h>

using namespace std;

int main(){
	
	char nom1[] = "Alejandro";
	
	char nom2[20];
	
	strcpy(nom2,nom1);
	
	cout<<nom2<<endl;
	
	getch();
	
	return 0;
}
