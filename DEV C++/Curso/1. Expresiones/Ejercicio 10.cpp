// Formula general

#include<iostream>
#include<math.h>

using namespace std;

int main(){
	
	float a,b,c,resultado = 0;
	
	cout<<"Formula General"<<endl;
	cout<<"Digite el valor de a: "<<endl;	cin>>a;
	cout<<"Digite el valor de b: "<<endl;	cin>>b;
	cout<<"Digite el valor de c: "<<endl;	cin>>c;
	
	resultado = (-b +- (sqrt)(pow(b,2))-(4*a*c)) / (2*a);
	
	cout<<"\nEl resultado es : "<<resultado;
	
	return 0;
}
