// Ejercicio 82: Busqueda secuencial multiple
// Descripcion: Encontrar todas las posiciones donde aparece un valor determinado.
#include <iostream>
using namespace std;

int main() {
    int a[100], n, x, cont = 0;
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
            cout << "Encontrado en la posicion " << i << endl;
            cont++;
        }
    }
    if (cont == 0)
        cout << "No se encontro el numero" << endl;
    return 0;
}
