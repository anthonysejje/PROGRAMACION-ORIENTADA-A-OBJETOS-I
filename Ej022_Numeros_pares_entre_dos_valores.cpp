// Ejercicio 22: Numeros pares entre dos valores
// Descripcion: Mostrar los numeros pares comprendidos entre dos valores ingresados.
#include <iostream>
using namespace std;

int main() {
    int a, b, aux;
    cout << "Ingrese el primer valor: ";
    cin >> a;
    cout << "Ingrese el segundo valor: ";
    cin >> b;
    if (a > b) {
        aux = a;
        a = b;
        b = aux;
    }
    for (int i = a; i <= b; i++) {
        if (i % 2 == 0)
            cout << i << " ";
    }
    cout << endl;
    return 0;
}
