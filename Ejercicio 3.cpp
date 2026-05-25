#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {

    vector<string> palabras;
    string entrada;

    cout << "Ingrese palabras (Escriba 'fin' para terminar):" << endl;
    while (cin >> entrada && entrada != "fin") {
        palabras.push_back(entrada);
    }

    if(palabras.empty()) {
        cout << "No se ingresaron palabras." << endl;
        return 0;
    }

    string mas_larga = palabras[0];
    string mas_corta = palabras[0];
    int mayores_a_5 = 0;

    for (const string& pal : palabras) {
        if (pal.length() > mas_larga.length()) mas_larga = pal;
        if (pal.length() < mas_corta.length()) mas_corta = pal;
        if (pal.length() > 5) mayores_a_5++;
    }

    cout << "\n=== Analisis de Palabras ===" << endl;
    cout << "Cantidad total de palabras ingresadas: " << palabras.size() << "\n"
         << "La palabra mas larga: " << mas_larga << "\n"
         << "La palabra mas corta: " << mas_corta << "\n"
         << "palabras con mas de 5 letras: " << mayores_a_5 << endl;

    cout << "Todas las palabras en orden inverso: " << endl;
    for (int i = palabras.size() - 1; i >= 0; i--) {
        cout << palabras[i] << " ";
    }
    cout << endl;

    return 0;
}