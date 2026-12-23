// Ejercicio 54: Mayor y menor
// Descripcion: Encontrar el elemento mayor y menor de un arreglo.
#include <iostream>
using namespace std;

int main() {
    int a[100], n, mayor, menor;
    cout << "Cuantos elementos: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> a[i];
    }
    mayor = a[0];
    menor = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > mayor)
            mayor = a[i];
        if (a[i] < menor)
            menor = a[i];
    }
    cout << "Mayor: " << mayor << endl;
    cout << "Menor: " << menor << endl;
    return 0;
}
