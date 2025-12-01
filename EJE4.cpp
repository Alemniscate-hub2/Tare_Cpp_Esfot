#include <iostream>
using namespace std;
string paises[5];
float precios [5];

void llenar (){
	for (int i=0 ; i<5;i++){
		cout<<"Ingrese el pais N"<<i+1<<": ";
		cin>>paises[i];
	}
	cout<<endl;
}
void precio (){
	for (int i=0 ; i<5;i++){
		cout<<"Ingrese el precio de vuelo a "<<paises[i]<<": ";
		cin>>precios[i];
	}
	cout<<endl;
}
void autorPrograma(){
	cout<<"Nombre del autor: Alejandro Freire "<<endl;
}
int main(){
	llenar();
	precio();
	autorPrograma();
	return 0;
}
