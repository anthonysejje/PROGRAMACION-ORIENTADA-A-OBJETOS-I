// Ejercicio 51: Registro de elementos
// Descripcion: Leer N numeros enteros y almacenarlos en un arreglo.
#include <iostream>
using namespace std;

int main() {
    int a[100], n;
    do {
        cout << "Cuantos elementos (1 a 100): ";
        cin >> n;
    } while (n < 1 || n > 100);
    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> a[i];
    }
    cout << "Elementos guardados: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
    return 0;
}
