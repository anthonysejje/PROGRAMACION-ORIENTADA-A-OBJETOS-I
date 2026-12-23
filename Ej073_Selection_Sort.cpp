// Ejercicio 73: Selection Sort
// Descripcion: Implementar el metodo de seleccion para ordenar un arreglo.
#include <iostream>
using namespace std;

int main() {
    int a[100], n, pos, aux;
    cout << "Cuantos elementos: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> a[i];
    }
    for (int i = 0; i < n - 1; i++) {
        pos = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[pos])
                pos = j;
        }
        aux = a[i];
        a[i] = a[pos];
        a[pos] = aux;
    }
    cout << "Ordenado: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
    return 0;
}
