// Ejercicio 35: Descomposicion factorial
// Descripcion: Descomponer un numero en sus factores primos.
#include <iostream>
using namespace std;

int main() {
    int n, d = 2, f[32], c = 0;
    cout << "Ingrese un numero mayor que 1: ";
    cin >> n;
    while (n > 1) {
        if (n % d == 0) {
            f[c] = d;
            c++;
            n = n / d;
        } else {
            d++;
        }
    }
    cout << "Factores primos: ";
    for (int i = 0; i < c; i++)
        cout << f[i] << " ";
    cout << endl;
    return 0;
}
