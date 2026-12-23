// Ejercicio 69: Matriz simetrica
// Descripcion: Determinar si una matriz es simetrica respecto a su diagonal principal.
#include <iostream>
using namespace std;

int main() {
    int m[10][10], n;
    bool simetrica = true;
    cout << "Orden de la matriz cuadrada: ";
    cin >> n;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> m[i][j];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (m[i][j] != m[j][i])
                simetrica = false;
        }
    }
    if (simetrica)
        cout << "La matriz es simetrica" << endl;
    else
        cout << "La matriz no es simetrica" << endl;
    return 0;
}
