// Ejercicio 40: Numero de Armstrong
// Descripcion: Determinar si un numero es igual a la suma de sus digitos elevados a la cantidad de digitos que posee.
#include <iostream>
using namespace std;

int main() {
    int n, d[10], c = 0, suma = 0, pot;
    cout << "Ingrese un numero: ";
    cin >> n;
    int original = n;
    while (n > 0) {
        d[c] = n % 10;
        c++;
        n = n / 10;
    }
    for (int i = 0; i < c; i++) {
        pot = 1;
        for (int k = 1; k <= c; k++)
            pot = pot * d[i];
        suma = suma + pot;
    }
    if (suma == original)
        cout << "Es un numero de Armstrong" << endl;
    else
        cout << "No es un numero de Armstrong" << endl;
    return 0;
}
