// Ejercicio 56: Invertir arreglo sin auxiliar
// Descripcion: Invertir los elementos de un arreglo sin utilizar otro arreglo auxiliar.
#include <iostream>
using namespace std;

int main() {
    int a[100], n, aux;
    cout << "Cuantos elementos: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> a[i];
    }
    for (int i = 0; i < n / 2; i++) {
        aux = a[i];
        a[i] = a[n - 1 - i];
        a[n - 1 - i] = aux;
    }
    cout << "Arreglo invertido: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
    return 0;
}
