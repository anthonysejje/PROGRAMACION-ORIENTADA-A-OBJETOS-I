// Ejercicio 87: Insertar ordenadamente
// Descripcion: Insertar un nuevo elemento en un arreglo manteniendo el orden ascendente.
#include <iostream>
using namespace std;

int main() {
    int a[100], n, x, pos;
    cout << "Cuantos elementos: ";
    cin >> n;
    cout << "Ingrese los elementos ORDENADOS de menor a mayor:" << endl;
    for (int i = 0; i < n; i++)
        cin >> a[i];
    cout << "Numero a insertar: ";
    cin >> x;
    pos = n;
    for (int i = 0; i < n; i++) {
        if (a[i] > x) {
            pos = i;
            break;
        }
    }
    for (int i = n; i > pos; i--)
        a[i] = a[i - 1];
    a[pos] = x;
    n++;
    cout << "Arreglo resultante: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
    return 0;
}
