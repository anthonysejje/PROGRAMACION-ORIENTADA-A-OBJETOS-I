// Ejercicio 11: Numero positivo o negativo
// Descripcion: Determinar si un numero es positivo, negativo o cero.
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Ingrese un numero: ";
    cin >> n;
    if (n > 0)
        cout << "El numero es positivo" << endl;
    else if (n < 0)
        cout << "El numero es negativo" << endl;
    else
        cout << "El numero es cero" << endl;
    return 0;
}
