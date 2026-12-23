// Ejercicio 68: Matriz identidad
// Descripcion: Verificar si una matriz cuadrada es una matriz identidad.
#include <iostream>
using namespace std;

int main() {
    int m[10][10], n;
    bool identidad = true;
    cout << "Orden de la matriz cuadrada: ";
    cin >> n;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> m[i][j];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j && m[i][j] != 1)
                identidad = false;
            if (i != j && m[i][j] != 0)
                identidad = false;
        }
    }
    if (identidad)
        cout << "Es una matriz identidad" << endl;
    else
        cout << "No es una matriz identidad" << endl;
    return 0;
}
