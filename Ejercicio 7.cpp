#include <iostream>

using namespace std;

int main() {

    int tablero[5][5] = {0};
    int fila, columna;

    cout << "=== Configuracion del Tablero 5x5 ===" << endl;
    cout << "Ingrese fila (0 a 4): ";
    cin >> fila;
    cout << "Ingrese columna (0 a 4): ";
    cin >> columna;

    //VALIDACION DE RANGO
    if (fila >= 0 && fila < 5 && columna >= 0 && columna < 5) {
        tablero[fila][columna] = 1;

        cout << "\nTablero:" << endl << endl;
        for (int i = 0; i < 5; i++) {
            for (int j = 0; j < 5; j++) {
                cout << tablero[i][j] << " ";
            }
            cout << endl;
        }
    } else {
        cout << "Fila o columna fuera de rango. Por favor ingrese valores entre 0 y 4." << endl;
    }

    return 0;
}