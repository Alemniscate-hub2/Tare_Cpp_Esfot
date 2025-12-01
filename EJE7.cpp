#include <iostream>
using namespace std;

int main() {
    string productos[3];
    int stock[3];
    int opcion, vendido;
    for (int i = 0; i < 3; i++) {
        cout << "Nombre del producto " << i + 1 << ": ";
        cin >> productos[i];
        cout << "Stock inicial: ";
        cin >> stock[i];
    }
    while (true) {
        cout << "Productos:" << endl;
        for (int i = 0; i < 3; i++)
            cout << i + 1 << ".- " << productos[i] << "    Stock: " << stock[i] << endl;
        cout << "Elige un producto (1-3): ";
        cin >> opcion;
        cout << "Cuanto se vendio: ";
        cin >> vendido;
        stock[opcion - 1] -= vendido;
        if (stock[opcion - 1] < 0) {
            cout << "Stock de producto insuficiente" << endl;
            break;
        }
        cout << "Stock actual:" << endl;
        for (int i = 0; i < 3; i++)
            cout << productos[i] << ": " << stock[i] << endl;
    }
    return 0;
}
