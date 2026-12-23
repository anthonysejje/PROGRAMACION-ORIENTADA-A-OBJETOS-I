// Ejercicio 70: Multiplicacion de matrices
// Descripcion: Multiplicar dos matrices validando las dimensiones necesarias.
#include <iostream>
using namespace std;

int main() {
    int a[10][10], b[10][10], r[10][10];
    int f1, c1, f2, c2;
    cout << "Filas y columnas de A: ";
    cin >> f1 >> c1;
    cout << "Filas y columnas de B: ";
    cin >> f2 >> c2;
    if (c1 != f2) {
        cout << "No se pueden multiplicar: columnas de A distinto de filas de B" << endl;
        return 0;
    }
    cout << "Matriz A:" << endl;
    for (int i = 0; i < f1; i++)
        for (int j = 0; j < c1; j++)
            cin >> a[i][j];
    cout << "Matriz B:" << endl;
    for (int i = 0; i < f2; i++)
        for (int j = 0; j < c2; j++)
            cin >> b[i][j];
    for (int i = 0; i < f1; i++) {
        for (int j = 0; j < c2; j++) {
            r[i][j] = 0;
            for (int k = 0; k < c1; k++)
                r[i][j] = r[i][j] + a[i][k] * b[k][j];
        }
    }
    cout << "A x B:" << endl;
    for (int i = 0; i < f1; i++) {
        for (int j = 0; j < c2; j++)
            cout << r[i][j] << "\t";
        cout << endl;
    }
    return 0;
}
