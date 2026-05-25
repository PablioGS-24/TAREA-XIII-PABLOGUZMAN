#include <iostream>

using namespace std;

int main() {

    int matriz[3][3];
    int buscado;
    bool encontrado = false;

    cout << "Ingrese numeros enteros para llenar la matriz 3x3:" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << "Posicion [" << i << "][" << j << "]: ";
            cin >> matriz[i][j];
        }
    }

    cout << "\nNumero a buscar: ";
    cin >> buscado;

    cout << "\nResultado de la busqueda:" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (matriz[i][j] == buscado) {
                cout << "Fila " << i << ", columna " << j << endl;
                encontrado = true;
            }
        }
    }

    if (!encontrado) {
        cout << "El numero no existe en la matriz." << endl;
    }

    return 0;
}