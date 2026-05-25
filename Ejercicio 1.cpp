#include <iostream>

using namespace std;

int main() {
    double temperaturas[7];
    double suma = 0;

    cout << "Ingrese las temperaturas de la semana:" << endl;
    for (int i = 0; i < 7; i++) {
        cout << "Dia " << i + 1 << ": ";
        cin >> temperaturas[i];
        suma += temperaturas[i];
    }

    double max_temp = temperaturas[0];
    double min_temp = temperaturas[0];

    for  (int i = 1; i < 7; i++) {
        if (temperaturas[i] > max_temp) max_temp = temperaturas[i];
        if (temperaturas[i] < min_temp) min_temp = temperaturas[i];
    }

    double promedio = suma / 7;
    int arriba_promedio = 0;
    int abajo_promedio = 0;

    for (int i = 0; i < 7; i++) {
        if (temperaturas[i] > promedio) {
            arriba_promedio++;
        } else if (temperaturas[i] < promedio) {
            abajo_promedio++;
        }
    }

    cout << "\n=== Resultados ===" << endl;
    cout << "Todas las temperaturas ingresadas: ";
    for (int i = 0; i < 7; i++) {
        cout << temperaturas[i] << " ";
    }
    cout << endl;

    cout << "Temperatura mas alta: " << max_temp << "\n"
         << "Temperatura mas baja: " << min_temp << "\n"
         << "Promedio Semanal: " << promedio << "\n"
         << "Dias arriba del promedio: " << arriba_promedio << "\n"
         << "Dias abajo del promedio: " << abajo_promedio << endl;

    return 0;
}