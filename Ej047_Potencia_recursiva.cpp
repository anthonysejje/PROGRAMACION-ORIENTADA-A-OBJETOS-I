// Ejercicio 47: Potencia recursiva
// Descripcion: Calcular la potencia de un numero utilizando recursividad.
#include <iostream>
using namespace std;

long long potencia(int base, int exp) {
    if (exp == 0)
        return 1;
    return base * potencia(base, exp - 1);
}

int main() {
    int base, exp;
    cout << "Ingrese la base: ";
    cin >> base;
    cout << "Ingrese el exponente (entero positivo): ";
    cin >> exp;
    cout << base << " elevado a " << exp << " = " << potencia(base, exp) << endl;
    return 0;
}
