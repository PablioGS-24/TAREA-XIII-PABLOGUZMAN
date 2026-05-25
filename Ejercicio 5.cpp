#include <iostream>

using namespace std;

int main() {

    float notas[4][3];
    float promedio_estudiantes[4] = {0};
    float promedio_evaluaciones[3] = {0};

    //INGRESO DE DATOS
    for (int i = 0; i < 4; i++) {
        cout << "Notas del Estudiante " << i + 1 << ":" << endl;
        for (int j = 0; j < 3; j++) {
            cout << "   Evalucion   " << j + 1 << ": ";
            cin >> notas[i][j];
        }
        cout << endl;
    }

    //====================
    //CALCULO DE PROMEDIOS
    //====================

    //PROMEDIO DE ESTUDIANTES
    for (int i = 0; i < 4; i++) {
        float suma = 0;
        for (int j = 0; j < 3; j++) {
            suma += notas[i][j];
        }
        promedio_estudiantes[i] = suma / 3.0f;
    }

    //PROMEDIO DE EVALUACIONES
    for (int j = 0; j < 3; j++) {
        float suma = 0;
        for (int i = 0; i < 4; i++) {
            suma += notas[i][j];
        }
        promedio_evaluaciones[j] = suma / 4.0f;
    }

    //MATRIZ COMPLETAS
    cout << "\n=== MATRIZ COMPLETA ===" << endl;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 3; j++) {
            cout << notas[i][j] << "\t";
        }
        cout << endl;
    }

    //PROMEDIOS INDIVIDUALES
    cout << "\n=== PROMEDIOS POR ESTUDIANTES ===" << endl;
    for (int i = 0; i < 4; i++) {
        cout << "Estudiante " << i + 1 << ": " << promedio_estudiantes[i] << endl;
    }

    cout << "\n=== PROMEDIOS POR EVALUACION ===" << endl;
    for (int j = 0; j < 3; j++) {
        cout << "Evaluacion " << j + 1 << ": " << promedio_evaluaciones[j] << endl;
    }

    //ESTUDIANTE CON MEJOR PROMEDIO
    int mejor_estudiante = 0;
    for (int i = 1; i < 4; i++) {
        if (promedio_estudiantes[i] > promedio_estudiantes[mejor_estudiante]) {
            mejor_estudiante = i;
        }
    }

    //EVALUACION CON PROMEDIO MAS BAJO
    int peor_evaluacion = 0;
    for (int j = 1; j < 3; j++) {
        if (promedio_evaluaciones[j] < promedio_evaluaciones[peor_evaluacion]) {
            peor_evaluacion = j;
        }
    }

    cout << "\nEl estudiante con mejor promedio es el Estudiante " << mejor_estudiante + 1 << endl;
    cout << "La evaluacion con el promedio mas bajo es la Evaluacion " << peor_evaluacion + 1 << endl;

    return 0;
}