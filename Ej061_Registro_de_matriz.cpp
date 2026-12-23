// Ejercicio 61: Registro de matriz
// Descripcion: Leer los valores de una matriz de M filas y N columnas.
#include <iostream>
using namespace std;

int main() {
    int m[10][10], f, c;
    cout << "Numero de filas: ";
    cin >> f;
    cout << "Numero de columnas: ";
    cin >> c;
    for (int i = 0; i < f; i++) {
        for (int j = 0; j < c; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> m[i][j];
        }
    }
    cout << "Matriz:" << endl;
    for (int i = 0; i < f; i++) {
        for (int j = 0; j < c; j++)
            cout << m[i][j] << "\t";
        cout << endl;
    }
    return 0;
}
