#include <iostream>
using namespace std;
int main(){
	string ciudades []={"Quito","Tokio","Londres","Roma","Barcelona"};
	for (int i=0; i<5;i++){
		cout<<i+1<<".- "<<ciudades[i]<<endl;
	}
	cout<<"Elemento de indice 2: "<<ciudades[2]<<endl;
}
