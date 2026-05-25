#include <iostream>

using namespace std;

int main() {

    int numeros[10];
    bool ya_mostrado[10] = {false}; 
    bool existen_repetidos = false;

    cout << "Ingrese 10 numeros enteros:" << endl;
    for (int i = 0; i < 10; i++) {
        cin >> numeros[i];
    }

    // BUSCA LOS NUMEROS REPETIDOS
    for (int i = 0; i < 10; i++) {
        for (int j = i + 1; j < 10; j++) { 
            if (numeros[i] == numeros[j]) {
                existen_repetidos = true;
                break;
            }
        }
        if (existen_repetidos) break;
    }

    if (existen_repetidos) {
        cout << "\nExisten numeros repetidos." << endl;
        cout << "Numeros repetidos encontrados:" << endl;

        for (int i = 0; i < 10; i++) {
            bool es_repetido = false;
            
            // VERIFICA SI EL NUMERO SE REPITE MAS ADELANTE
            for (int j = i + 1; j < 10; j++) { 
                if (numeros[i] == numeros[j]) {
                    es_repetido = true;
                    break;
                }
            }

            // VERIFICA SI YA SE HABIA PROCESADO ANTES
            bool ya_procesado = false;
            for (int k = 0; k < i; k++) {
                if (numeros[i] == numeros[k]) {
                    ya_procesado = true;
                    break;
                }
            }

            if (es_repetido && !ya_procesado) {
                cout << numeros[i] << endl;
            }
        }
    } else {
        cout << "\nNo existen numeros repetidos." << endl;
    }

    return 0;
}