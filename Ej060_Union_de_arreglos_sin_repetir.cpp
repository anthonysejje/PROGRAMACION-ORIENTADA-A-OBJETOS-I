// Ejercicio 60: Union de arreglos sin repetir
// Descripcion: Crear un tercer arreglo que contenga la union de dos arreglos sin repetir elementos.
#include <iostream>
using namespace std;

bool existe(int v[], int n, int x) {
    for (int i = 0; i < n; i++) {
        if (v[i] == x)
            return true;
    }
    return false;
}

int main() {
    int a[50], b[50], c[100], n, m, t = 0;
    cout << "Tamano del primer arreglo: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "A[" << i + 1 << "]: ";
        cin >> a[i];
    }
    cout << "Tamano del segundo arreglo: ";
    cin >> m;
    for (int i = 0; i < m; i++) {
        cout << "B[" << i + 1 << "]: ";
        cin >> b[i];
    }
    for (int i = 0; i < n; i++) {
        if (!existe(c, t, a[i])) {
            c[t] = a[i];
            t++;
        }
    }
    for (int i = 0; i < m; i++) {
        if (!existe(c, t, b[i])) {
            c[t] = b[i];
            t++;
        }
    }
    cout << "Union: ";
    for (int i = 0; i < t; i++)
        cout << c[i] << " ";
    cout << endl;
    return 0;
}
