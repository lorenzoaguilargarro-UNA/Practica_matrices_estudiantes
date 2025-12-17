#include <iostream>
#include <iostream>
using namespace std;


// ================== Variables globales ==================
int **punteroMatriz = nullptr;
int nFilas = 0;
int nCols  = 0;

// ================== Prototipos ==================

void pedirDatos();
void mostrarDatos(int**, int , int );
void limpiarMemoria();
void mostrarDatosDireccion(int **, int, int);

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    // TIP Press <shortcut actionId="RenameElement"/> when your caret is at the <b>lang</b> variable name to see how CLion can help you rename it.
    pedirDatos();
    mostrarDatos(punteroMatriz, nFilas, nCols);
    mostrarDatosDireccion(punteroMatriz, nFilas, nCols);
    limpiarMemoria();

    return 0;
    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}

void pedirDatos() {
    cout << "Digite el número de filas: ";
    cin >> nFilas;

    cout << "Digite el número de columnas: ";
    cin >> nCols;

    // Reserva de filas
    punteroMatriz = new int*[nFilas];

    // Reserva de columnas por fila


    cout << "\n--- Ingreso de datos ---\n";

}

// Muestra la matriz (recibe int ** + filas + cols)
void mostrarDatos(int **mat, int filas, int cols) {

}


void mostrarDatosDireccion(int **mat, int filas, int cols) {
    cout << "\n--- Matriz  Direccion ---\n";

}



void limpiarMemoria() {

}