// Ejercicio 74: Insertion Sort
// Descripcion: Implementar el metodo de insercion para ordenar un arreglo.
#include <iostream>
using namespace std;

int main() {
    int a[100], n, clave, j;
    cout << "Cuantos elementos: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> a[i];
    }
    for (int i = 1; i < n; i++) {
        clave = a[i];
        j = i - 1;
        while (j >= 0 && a[j] > clave) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = clave;
    }
    cout << "Ordenado: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
    return 0;
}
