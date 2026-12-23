// Ejercicio 05: Conversor de temperatura
// Descripcion: Convertir grados Celsius a Fahrenheit y Kelvin.
#include <iostream>
using namespace std;

int main() {
    float c, f, k;
    cout << "Ingrese los grados Celsius: ";
    cin >> c;
    f = c * 9 / 5 + 32;
    k = c + 273.15;
    cout << "Fahrenheit: " << f << endl;
    cout << "Kelvin: " << k << endl;
    return 0;
}
