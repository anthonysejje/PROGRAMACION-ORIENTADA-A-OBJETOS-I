// Ejercicio 12: Numero par o impar
// Descripcion: Determinar si un numero es par o impar utilizando el operador modulo.
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Ingrese un numero: ";
    cin >> n;
    if (n % 2 == 0)
        cout << "El numero es par" << endl;
    else
        cout << "El numero es impar" << endl;
    return 0;
}
