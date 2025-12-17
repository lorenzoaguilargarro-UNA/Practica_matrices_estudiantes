//
// Created by ESINF 2-004805 on 16/12/25.
//

#include <iostream>
#include <random>
using namespace std;

// ========= Variables globales =========
    int **mat = nullptr;
    int **matT = nullptr;
    int nFilas = 0;
    int nCols  = 0;

// ========= Prototipos =========
    void crearMatrizAleatoria();
    void transponerMatriz(int **origen, int **destino);
    void mostrarMatriz(int **m, int filas, int cols);
    void liberarMemoria();

int main() {
    crearMatrizAleatoria();

    cout << "\nMatriz Original:\n";
    mostrarMatriz(mat, nFilas, nCols);

    // Reservar matriz transpuesta (columnas ↔ filas)

    transponerMatriz(mat, matT);

    cout << "\nMatriz Transpuesta:\n";
    mostrarMatriz(matT, nCols, nFilas);

    liberarMemoria();
    return 0;
}

// Crea matriz original con valores aleatorios
void crearMatrizAleatoria() {
    cout << "Digite filas: ";
    cin >> nFilas;

    cout << "Digite columnas: ";
    cin >> nCols;

    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> dis(1, 9);

    mat = new int*[nFilas];


}

// Construye la transpuesta usando SOLO punteros
void transponerMatriz(int **origen, int **destino) {

}

// Muestra cualquier matriz
void mostrarMatriz(int **m, int filas, int cols) {

}

// Libera memoria
void liberarMemoria() {

}
