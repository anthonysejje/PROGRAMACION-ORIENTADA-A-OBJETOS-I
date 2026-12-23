// Ejercicio 89: Busqueda en matriz ordenada por filas y columnas
// Descripcion: Buscar un elemento en una matriz ordenada por filas y columnas.
#include <iostream>
using namespace std;

int main() {
    int m[10][10], f, c, x, i, j;
    bool hallado = false;
    cout << "Numero de filas: ";
    cin >> f;
    cout << "Numero de columnas: ";
    cin >> c;
    cout << "Ingrese la matriz ordenada (crece por filas y por columnas):" << endl;
    for (int a = 0; a < f; a++)
        for (int b = 0; b < c; b++)
            cin >> m[a][b];
    cout << "Valor a buscar: ";
    cin >> x;
    i = 0;
    j = c - 1;
    while (i < f && j >= 0) {
        if (m[i][j] == x) {
            cout << "Encontrado en la fila " << i << ", columna " << j << endl;
            hallado = true;
            break;
        } else if (m[i][j] > x) {
            j--;
        } else {
            i++;
        }
    }
    if (!hallado)
        cout << "No se encontro el valor" << endl;
    return 0;
}
