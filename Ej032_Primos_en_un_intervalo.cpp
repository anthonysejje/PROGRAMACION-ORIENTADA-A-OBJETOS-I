// Ejercicio 32: Primos en un intervalo
// Descripcion: Mostrar todos los numeros primos entre dos valores.
#include <iostream>
using namespace std;

bool esPrimo(int n) {
    if (n < 2)
        return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return false;
    }
    return true;
}

int main() {
    int a, b, primos[1000], c = 0;
    cout << "Ingrese el inicio: ";
    cin >> a;
    cout << "Ingrese el fin: ";
    cin >> b;
    for (int i = a; i <= b && c < 1000; i++) {
        if (esPrimo(i)) {
            primos[c] = i;
            c++;
        }
    }
    cout << "Primos encontrados (" << c << "): ";
    for (int i = 0; i < c; i++)
        cout << primos[i] << " ";
    cout << endl;
    return 0;
}
