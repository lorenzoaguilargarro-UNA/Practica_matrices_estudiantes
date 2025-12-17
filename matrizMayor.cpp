//
// Created by ESINF 2-004805 on 16/12/25.
//

#include <iostream>
#include <random>
using namespace std;

// ========= Variables globales =========
int **mat = nullptr;
int nFilas = 0;
int nCols  = 0;

// ========= Prototipos =========
void crearMatrizAleatoria(int minVal, int maxVal);
void mostrarMatriz(int **m, int filas, int cols);
void encontrarMayorMenor(int **m, int filas, int cols);
void liberarMemoria();

int main() {
    crearMatrizAleatoria(0, 9); // valores entre 0 y 9
    mostrarMatriz(mat, nFilas, nCols);
    encontrarMayorMenor(mat, nFilas, nCols);
    liberarMemoria();
    return 0;
}

void crearMatrizAleatoria(int minVal, int maxVal) {
    cout << "Digite filas: ";
    cin >> nFilas;
    cout << "Digite columnas: ";
    cin >> nCols;

    // Random moderno
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> dis(minVal, maxVal);

    // Reservar filas
    mat = new int*[nFilas];

    // Reservar columnas + llenar aleatorio (solo punteros)

}

void mostrarMatriz(int **m, int filas, int cols) {
    cout << "\n--- Matriz ---\n";

}

void encontrarMayorMenor(int **m, int filas, int cols) {
    // Tomamos el primer elemento como inicial
    int mayor = *(*m);   // equivalente a m[0][0]
    int menor = *(*m);

    int filaMayor = 0, colMayor = 0;
    int filaMenor = 0, colMenor = 0;

    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < cols; j++) {


        }
    }

    cout << "\n--- Resultados ---\n";
    cout << "Mayor: " << mayor << " en [" << filaMayor << "][" << colMayor << "]\n";
    cout << "Menor: " << menor << " en [" << filaMenor << "][" << colMenor << "]\n";
}

void liberarMemoria() {
    if (mat != nullptr) {

    }
}
