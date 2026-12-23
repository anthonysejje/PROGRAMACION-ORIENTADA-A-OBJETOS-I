// Ejercicio 34: Primos gemelos
// Descripcion: Encontrar parejas de numeros primos cuya diferencia sea 2.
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
    int n;
    cout << "Ingrese el limite: ";
    cin >> n;
    for (int i = 2; i + 2 <= n; i++) {
        if (esPrimo(i) && esPrimo(i + 2))
            cout << "(" << i << ", " << i + 2 << ")" << endl;
    }
    return 0;
}
