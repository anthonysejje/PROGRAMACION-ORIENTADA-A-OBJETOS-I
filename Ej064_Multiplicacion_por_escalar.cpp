// Ejercicio 64: Multiplicacion por escalar
// Descripcion: Multiplicar todos los elementos de una matriz por un numero.
#include <iostream>
using namespace std;

int main() {
    int m[10][10], f, c, k;
    cout << "Numero de filas: ";
    cin >> f;
    cout << "Numero de columnas: ";
    cin >> c;
    for (int i = 0; i < f; i++)
        for (int j = 0; j < c; j++)
            cin >> m[i][j];
    cout << "Ingrese el escalar: ";
    cin >> k;
    cout << "Resultado:" << endl;
    for (int i = 0; i < f; i++) {
        for (int j = 0; j < c; j++)
            cout << m[i][j] * k << "\t";
        cout << endl;
    }
    return 0;
}
