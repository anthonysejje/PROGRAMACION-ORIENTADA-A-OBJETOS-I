// Ejercicio 65: Matriz transpuesta
// Descripcion: Calcular la matriz transpuesta.
#include <iostream>
using namespace std;

int main() {
    int m[10][10], t[10][10], f, c;
    cout << "Numero de filas: ";
    cin >> f;
    cout << "Numero de columnas: ";
    cin >> c;
    for (int i = 0; i < f; i++)
        for (int j = 0; j < c; j++)
            cin >> m[i][j];
    for (int i = 0; i < f; i++)
        for (int j = 0; j < c; j++)
            t[j][i] = m[i][j];
    cout << "Transpuesta:" << endl;
    for (int i = 0; i < c; i++) {
        for (int j = 0; j < f; j++)
            cout << t[i][j] << "\t";
        cout << endl;
    }
    return 0;
}
