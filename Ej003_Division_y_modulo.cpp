// Ejercicio 03: Division y modulo
// Descripcion: Solicitar dos numeros enteros y mostrar el cociente y residuo de la division.
#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Ingrese el dividendo: ";
    cin >> a;
    cout << "Ingrese el divisor: ";
    cin >> b;
    if (b != 0) {
        cout << "Cociente: " << a / b << endl;
        cout << "Residuo: " << a % b << endl;
    } else {
        cout << "No se puede dividir entre cero" << endl;
    }
    return 0;
}
