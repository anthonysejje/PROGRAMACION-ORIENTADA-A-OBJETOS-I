// Ejercicio 81: Busqueda secuencial
// Descripcion: Buscar un numero dentro de un arreglo utilizando busqueda lineal.
#include <iostream>
using namespace std;

int main() {
    int a[100], n, x, pos = -1;
    cout << "Cuantos elementos: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> a[i];
    }
    cout << "Numero a buscar: ";
    cin >> x;
    for (int i = 0; i < n; i++) {
        if (a[i] == x) {
            pos = i;
            break;
        }
    }
    if (pos != -1)
        cout << "Encontrado en la posicion " << pos << endl;
    else
        cout << "No se encontro el numero" << endl;
    return 0;
}
