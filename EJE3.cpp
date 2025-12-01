#include <iostream>
using namespace std;
int main(){
	cout<<"		EQUIPOS DE FUTBOL"<<endl;
	string equipos [4];
	float puntajes[4];
	float mayor;
	string nom;
	for (int i=0; i<4;i++){
		cout<<"Ingrese el equipo "<<i+1<<" : ";
		cin>>equipos[i];
		cout<<"Ingrese su respectivo puntaje : ";
		cin>>puntajes[i];
	}
	mayor=puntajes[0];
	nom=equipos[0];
	for (int j=1; j<4;j++){
		if (puntajes[j]>mayor){
			mayor=puntajes[j];
			nom=equipos[j];
		}
		}
	cout<<"		MEJOR EQUIPO"<<endl;
	cout<<nom<<"		Puntos: "<<mayor;
	
	return 0;
}
