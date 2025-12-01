#include <iostream>
using namespace std;
int main(){
	int tam;
	cout<<"Ingrese el tamaño de arrelglo:  ";
	cin>>tam;
	string materias [tam];
	for (int i=0; i<tam;i++){
		cout<<"Ingrese la materia N"<<i+1<<" : ";
		cin>>materias[i];
	}
	for (int j=0; j<tam;j++){
			cout<<j+1<<".- "<<materias[j]<<endl;
		}
	return 0;
}
