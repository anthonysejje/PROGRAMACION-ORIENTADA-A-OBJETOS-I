// Ejercicio 07: Intercambio de valores
// Descripcion: Intercambiar los valores de dos variables utilizando una tercera variable.
#include <iostream>
using namespace std;

int main() {
    int a, b, aux;
    cout << "Ingrese a: ";
    cin >> a;
    cout << "Ingrese b: ";
    cin >> b;
    aux = a;
    a = b;
    b = aux;
    cout << "Ahora a = " << a << " y b = " << b << endl;
    return 0;
}
