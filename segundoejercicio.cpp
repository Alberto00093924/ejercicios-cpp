#include <iostream>
using namespace std;

// Función para calcular y mostrar el promedio de cada alumno
void promedioAlumnos(float notas[][50], int M, int N) {
    for (int i = 0; i < M; i++) {
        float suma = 0;
        for (int j = 0; j < N; j++) {
            suma += notas[i][j];
        }
        float promedio = suma / N;
        cout << "Promedio del alumno " << i+1 << ": " << promedio << endl;
    }
}

// Función para calcular y mostrar el promedio de cada materia
void promedioMaterias(float notas[][50], int M, int N) {
    for (int j = 0; j < N; j++) {
        float suma = 0;
        for (int i = 0; i < M; i++) {
            suma += notas[i][j];
        }
        float promedio = suma / M;
        cout << "Promedio de la materia " << j+1 << ": " << promedio << endl;
    }
}

int main() {
    int M, N;
    cout << "Ingrese el numero de alumnos: ";
    cin >> M;
    cout << "Ingrese el numero de materias: ";
    cin >> N;

    float notas[50][50]; // se asume como máximo 50 alumnos y 50 materias

    // Llenar la matriz de notas
    for (int i = 0; i < M; i++) {
        cout << "\nAlumno " << i+1 << endl;
        for (int j = 0; j < N; j++) {
            cout << "Nota en la materia " << j+1 << ": ";
            cin >> notas[i][j];
        }
    }

    cout << "\n--- Resultados ---\n";
    promedioAlumnos(notas, M, N);
    promedioMaterias(notas, M, N);

    return 0;
}
