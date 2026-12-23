// Ejercicio 39: Minimo comun multiplo
// Descripcion: Calcular el MCM de dos numeros utilizando el MCD.
#include <iostream>
using namespace std;

int mcd(int a, int b) {
    int r;
    while (b != 0) {
        r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main() {
    int a, b;
    cout << "Ingrese el primer numero: ";
    cin >> a;
    cout << "Ingrese el segundo numero: ";
    cin >> b;
    cout << "El MCM es: " << a * b / mcd(a, b) << endl;
    return 0;
}
