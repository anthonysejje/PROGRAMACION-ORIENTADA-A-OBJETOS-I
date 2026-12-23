// Ejercicio 96: Memoria dinamica
// Descripcion: Crear un arreglo dinamico utilizando new y liberar su memoria con delete[].
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Cuantos elementos: ";
    cin >> n;
    int *a = new int[n];
    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> a[i];
    }
    cout << "Elementos: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
    delete[] a;
    return 0;
}
