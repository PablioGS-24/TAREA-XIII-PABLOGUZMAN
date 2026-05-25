#include <iostream>
#include <vector>

using namespace std;

int main() {

    vector<int> original;
    vector<int> filtrado;
    int numero;

    cout << "Ingrese numeros enteros positivos (0 para terminar):" << endl;
    while (cin >> numero && numero != 0) {
        if (numero > 0) {
            original.push_back(numero);
        }
    }

    if (original.empty()) {
        cout << "El vector esta vacio." << endl;
        return 0;
    }

    int eliminar;
    cout << "\nVector original: ";
    for (int n : original) cout << n << " ";
    cout << endl;

    cout << "Ingrese un numero para eliminar: ";
    cin >> eliminar;

    //CONSTRUCCION DEL NUEVO VECTOR
    for (int i = 0; i < original.size(); i++) {
        if (original[i] != eliminar) {
            filtrado.push_back(original[i]);
        }
    }

    cout << "\nVector resultante: ";
    for (int n : filtrado) {
        cout << n << " ";
    }
    cout << endl;

    return 0;
}