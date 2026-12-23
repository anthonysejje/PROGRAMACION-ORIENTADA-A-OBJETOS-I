// Ejercicio 59: Rotacion de elementos a la derecha
// Descripcion: Rotar los elementos de un arreglo K posiciones hacia la derecha.
#include <iostream>
using namespace std;

int main() {
    int a[100], n, k, ultimo;
    cout << "Cuantos elementos: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> a[i];
    }
    cout << "Cuantas posiciones rotar (K): ";
    cin >> k;
    k = k % n;
    for (int r = 1; r <= k; r++) {
        ultimo = a[n - 1];
        for (int i = n - 1; i > 0; i--)
            a[i] = a[i - 1];
        a[0] = ultimo;
    }
    cout << "Arreglo rotado: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
    return 0;
}
