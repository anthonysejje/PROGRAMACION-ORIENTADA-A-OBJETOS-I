// Ejercicio 52: Suma de elementos
// Descripcion: Calcular la suma de todos los elementos de un arreglo.
#include <iostream>
using namespace std;

int main() {
    int a[100], n, suma = 0;
    cout << "Cuantos elementos: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> a[i];
        suma = suma + a[i];
    }
    cout << "La suma es: " << suma << endl;
    return 0;
}
