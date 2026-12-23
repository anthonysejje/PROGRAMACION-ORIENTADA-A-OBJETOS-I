// Ejercicio 28: Numero capicua
// Descripcion: Determinar si un numero se lee igual de izquierda a derecha que de derecha a izquierda.
#include <iostream>
using namespace std;

int main() {
    int n, d[10], c = 0;
    bool capicua = true;
    cout << "Ingrese un numero entero positivo: ";
    cin >> n;
    while (n > 0) {
        d[c] = n % 10;
        c++;
        n = n / 10;
    }
    for (int i = 0; i < c / 2; i++) {
        if (d[i] != d[c - 1 - i])
            capicua = false;
    }
    if (capicua)
        cout << "El numero es capicua" << endl;
    else
        cout << "El numero no es capicua" << endl;
    return 0;
}
