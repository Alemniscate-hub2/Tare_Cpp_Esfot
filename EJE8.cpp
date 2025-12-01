#include <iostream>
using namespace std;

int ventas(int dias){
    if(dias==0) return 0;
    int v;
    cout<<"Ventas del dia "<<dias<<": ";
    cin>>v;
    return v + ventas(dias-1);
}

int main(){
    int dias;
    cout<<"Dias totales de venta: ";
    cin>>dias;
    cout<<"Total ventas: "<<ventas(dias);
    return 0;
}
