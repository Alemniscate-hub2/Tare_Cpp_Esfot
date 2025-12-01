#include <iostream>
using namespace std;

int main(){
    string nombres[2] = {"Ana","Juan"};
    float notas[2][4] = {{3,4,5,10},{10,9,6,10}};
    float prom;

    for(int i=0;i<2;i++){
        prom=0;
        for(int j=0;j<4;j++){
            prom+=notas[i][j];
        }
        prom/=4;
        cout<<nombres[i]<<" promedio: "<<prom<<endl;
    }
    return 0;
}
