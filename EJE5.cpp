#include <iostream>
using namespace std;

void tam(int &filas, int &col){
    cout<<"Filas: ";
    cin>>filas;
    cout<<"Columnas: ";
    cin>>col;
}
void llenar(int matriz[][50], int filas, int col){
    for(int i=0;i<filas;i++){
        for(int j=0;j<col;j++){
            cout<<"Elemento ["<<i<<"]["<<j<<"]: ";
            cin>>matriz[i][j];
        }
    }
}
void mostrar(int matriz[][50], int filas, int col){
    for(int i=0;i<filas;i++){
        for(int j=0;j<col;j++){
            cout<<matriz[i][j]<<"\t";
        }
        cout<<endl;
    }
}
int main(){
    int filas = 0, col = 0;
    int matriz[50][50];

    tam(filas, col);
    llenar(matriz, filas, col);
    mostrar(matriz, filas, col);
    return 0;
}
