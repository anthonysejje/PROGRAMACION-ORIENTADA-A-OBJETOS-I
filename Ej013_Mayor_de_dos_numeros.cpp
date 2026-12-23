// Ejercicio 13: Mayor de dos numeros
// Descripcion: Leer dos numeros y determinar cual es el mayor.
#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Ingrese el primer numero: ";
    cin >> a;
    cout << "Ingrese el segundo numero: ";
    cin >> b;
    if (a > b)
        cout << "El mayor es: " << a << endl;
    else if (b > a)
        cout << "El mayor es: " << b << endl;
    else
        cout << "Los numeros son iguales" << endl;
    return 0;
}
