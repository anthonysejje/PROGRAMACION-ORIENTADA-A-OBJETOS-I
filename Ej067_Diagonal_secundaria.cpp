// Ejercicio 67: Diagonal secundaria
// Descripcion: Calcular la suma de los elementos de la diagonal secundaria.
#include <iostream>
using namespace std;

int main() {
    int m[10][10], n, suma = 0;
    cout << "Orden de la matriz cuadrada: ";
    cin >> n;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> m[i][j];
    for (int i = 0; i < n; i++)
        suma = suma + m[i][n - 1 - i];
    cout << "Suma de la diagonal secundaria: " << suma << endl;
    return 0;
}
