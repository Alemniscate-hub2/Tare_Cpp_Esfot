#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

struct Info {
    string nombre;
    int subs;
    int ganancia;
};

int main() {
    Info yt[5] = {
        {"AuronPlay",30,0},
        {"ElRubius",40,0},
        {"Vegetta777",33,0},
        {"TheGrefg",20,0},
        {"Willyrex",17,0}
    };
    for (int i = 0; i < 5; i++) {
        yt[i].ganancia = 3000 + rand() % 5001;
    }
    cout << "Lista de YouTubers:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << yt[i].nombre << " | Subs: " << yt[i].subs 
             << "M | Gana: $" << yt[i].ganancia << endl;
    }
    string buscar;
    cout << "Escribe el nombre que quieres buscar: ";
    cin >> buscar;
    bool encontrado = false;
    for (int i = 0; i < 5; i++) {
        if (buscar == yt[i].nombre) {
            cout << "Encontrado: " << yt[i].nombre 
                 << " | Subs: " << yt[i].subs 
                 << "M | Gana: $" << yt[i].ganancia << endl;
            encontrado = true;
            break;
        }
    }
    if (!encontrado) cout << "No se encontro ese nombre" << endl;
    int totalSubs = 0;
    int totalGan = 0;
    for (int i = 0; i < 5; i++) {
        totalSubs += yt[i].subs;
        totalGan += yt[i].ganancia;
    }
    cout << "Total de subs: " << totalSubs << "M" << endl;
    cout << "Total de ganancias: $" << totalGan << endl;
    return 0;
}
