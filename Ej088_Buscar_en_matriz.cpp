// Ejercicio 88: Buscar en matriz
// Descripcion: Buscar un valor dentro de una matriz e indicar su posicion.
#include <iostream>
using namespace std;

int main() {
    int m[10][10], f, c, x;
    bool hallado = false;
    cout << "Numero de filas: ";
    cin >> f;
    cout << "Numero de columnas: ";
    cin >> c;
    for (int i = 0; i < f; i++)
        for (int j = 0; j < c; j++)
            cin >> m[i][j];
    cout << "Valor a buscar: ";
    cin >> x;
    for (int i = 0; i < f; i++) {
        for (int j = 0; j < c; j++) {
            if (m[i][j] == x) {
                cout << "Encontrado en la fila " << i << ", columna " << j << endl;
                hallado = true;
            }
        }
    }
    if (!hallado)
        cout << "No se encontro el valor" << endl;
    return 0;
}
