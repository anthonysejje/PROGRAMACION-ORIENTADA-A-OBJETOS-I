// Ejercicio 98: Matriz dinamica
// Descripcion: Crear una matriz utilizando asignacion dinamica de memoria.
#include <iostream>
using namespace std;

int main() {
    int f, c;
    cout << "Numero de filas: ";
    cin >> f;
    cout << "Numero de columnas: ";
    cin >> c;
    int **m = new int*[f];
    for (int i = 0; i < f; i++)
        m[i] = new int[c];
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
    for (int i = 0; i < f; i++)
        delete[] m[i];
    delete[] m;
    return 0;
}
