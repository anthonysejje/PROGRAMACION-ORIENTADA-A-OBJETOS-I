// Ejercicio 09: Ultimo digito
// Descripcion: Ingresar un numero entero y determinar cual es su ultimo digito.
#include <iostream>
using namespace std;

int main() {
    int n, ultimo;
    cout << "Ingrese un numero entero: ";
    cin >> n;
    if (n < 0)
        n = -n;
    ultimo = n % 10;
    cout << "El ultimo digito es: " << ultimo << endl;
    return 0;
}
