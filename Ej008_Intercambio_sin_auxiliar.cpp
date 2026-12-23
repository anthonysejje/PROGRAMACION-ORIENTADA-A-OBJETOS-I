// Ejercicio 08: Intercambio sin auxiliar
// Descripcion: Intercambiar dos numeros sin utilizar una tercera variable.
#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Ingrese a: ";
    cin >> a;
    cout << "Ingrese b: ";
    cin >> b;
    a = a + b;
    b = a - b;
    a = a - b;
    cout << "Ahora a = " << a << " y b = " << b << endl;
    return 0;
}
