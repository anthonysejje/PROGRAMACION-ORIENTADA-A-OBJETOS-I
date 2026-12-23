// Ejercicio 63: Resta de matrices
// Descripcion: Restar dos matrices de las mismas dimensiones.
#include <iostream>
using namespace std;

int main() {
    int a[10][10], b[10][10], f, c;
    cout << "Numero de filas: ";
    cin >> f;
    cout << "Numero de columnas: ";
    cin >> c;
    cout << "Matriz A:" << endl;
    for (int i = 0; i < f; i++)
        for (int j = 0; j < c; j++)
            cin >> a[i][j];
    cout << "Matriz B:" << endl;
    for (int i = 0; i < f; i++)
        for (int j = 0; j < c; j++)
            cin >> b[i][j];
    cout << "A - B:" << endl;
    for (int i = 0; i < f; i++) {
        for (int j = 0; j < c; j++)
            cout << a[i][j] - b[i][j] << "\t";
        cout << endl;
    }
    return 0;
}
