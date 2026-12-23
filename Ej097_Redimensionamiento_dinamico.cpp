// Ejercicio 97: Redimensionamiento dinamico
// Descripcion: Crear un arreglo dinamico y permitir aumentar su capacidad conservando los elementos anteriores.
#include <iostream>
using namespace std;

int main() {
    int n, nuevo;
    cout << "Tamano inicial: ";
    cin >> n;
    int *a = new int[n];
    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> a[i];
    }
    cout << "Nuevo tamano (mayor que " << n << "): ";
    cin >> nuevo;
    if (nuevo > n) {
        int *b = new int[nuevo];
        for (int i = 0; i < n; i++)
            b[i] = a[i];
        delete[] a;
        a = b;
        for (int i = n; i < nuevo; i++) {
            cout << "Elemento " << i + 1 << ": ";
            cin >> a[i];
        }
        n = nuevo;
    }
    cout << "Elementos: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
    delete[] a;
    return 0;
}
