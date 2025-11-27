// Hacer un que realicze la serie de fibonacci  --> 1 1 2 3 5 8 13 ... n

#include<iostream>
#include<stdlib.h>

using namespace std;

int main(){
	
	int n, x = 0, y = 1, z = 1;
	
	cout<<"Digite el numero de elementos a sumar: ";	cin>>n;
	
	cout<<"1 ";
	
	for (int i=1; i<=n; i++){
		
		z = x + y;
		
		cout<<z<<" ";// 1 1 2 3 5 8 
		
		x = y;
		y = z;
	}
	
	cout<<"\n";
	
	system("pause");
	
	return 0;
}
