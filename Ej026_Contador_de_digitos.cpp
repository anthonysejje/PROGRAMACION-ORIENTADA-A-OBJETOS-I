// Ejercicio 26: Contador de digitos
// Descripcion: Determinar cuantos digitos tiene un numero entero.
#include <iostream>
using namespace std;

int main() {
    int n, cont = 0;
    cout << "Ingrese un numero entero: ";
    cin >> n;
    if (n < 0)
        n = -n;
    if (n == 0)
        cont = 1;
    while (n > 0) {
        cont++;
        n = n / 10;
    }
    cout << "Cantidad de digitos: " << cont << endl;
    return 0;
}
