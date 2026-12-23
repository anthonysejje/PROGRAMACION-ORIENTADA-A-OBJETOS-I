// Ejercicio 38: Maximo comun divisor (Euclides)
// Descripcion: Calcular el MCD de dos numeros utilizando el algoritmo de Euclides.
#include <iostream>
using namespace std;

int main() {
    int a, b, r;
    cout << "Ingrese el primer numero: ";
    cin >> a;
    cout << "Ingrese el segundo numero: ";
    cin >> b;
    while (b != 0) {
        r = a % b;
        a = b;
        b = r;
    }
    cout << "El MCD es: " << a << endl;
    return 0;
}
