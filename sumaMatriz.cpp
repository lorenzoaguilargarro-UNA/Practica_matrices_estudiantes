#include <iostream>
#include <random>
using namespace std;

/*
            m2
             ↓
            [ * ] [ * ] [ * ]   ← filas
             |     |     |
             v     v     v
            [ ]   [ ]   [ ]     ← columnas (int)


*/
// ========= Variables globales =========
    int **mat1 = nullptr;
    int **mat2 = nullptr;

    int **matSuma = nullptr;
    int nFilas = 0;
    int nCols  = 0;

// ========= Prototipos =========
    void crearMatricesAleatorias();
    void sumarMatrices(int **m1, int **m2, int **mRes);
    void mostrarMatriz(int **mat, const string& nombre);
    void liberarMemoria();

int main() {
    crearMatricesAleatorias();

    mostrarMatriz(mat1, "Matriz 1");
    mostrarMatriz(mat2, "Matriz 2");

    // Matriz resultado
    matSuma = new int*[nFilas];

    sumarMatrices(mat1, mat2, matSuma);
    mostrarMatriz(matSuma, "Matriz Suma");

    liberarMemoria();
    return 0;
}

// Crea y llena matrices usando <random>
void crearMatricesAleatorias() {
    cout << "Digite filas: ";
    cin >> nFilas;

    cout << "Digite columnas: ";
    cin >> nCols;

    // Generador moderno de aleatrorio
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> dis(0, 9);


}

// Suma con aritmética de punteros
void sumarMatrices(int **m1, int **m2, int **mRes) {

}

// Mostrar matriz
void mostrarMatriz(int **mat, const string& nombre) {
    cout << "\n--- " << nombre << " ---\n";

}

// Liberar memoria
void liberarMemoria() {

}
