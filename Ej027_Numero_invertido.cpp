// Ejercicio 27: Numero invertido
// Descripcion: Invertir el orden de los digitos de un numero.
#include <iostream>
using namespace std;

int main() {
    int n, d[10], c = 0, inv = 0;
    cout << "Ingrese un numero entero positivo: ";
    cin >> n;
    while (n > 0) {
        d[c] = n % 10;
        c++;
        n = n / 10;
    }
    for (int i = 0; i < c; i++)
        inv = inv * 10 + d[i];
    cout << "Numero invertido: " << inv << endl;
    return 0;
}
