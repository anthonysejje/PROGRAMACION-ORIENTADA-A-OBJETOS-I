// Ejercicio 10: Suma de digitos
// Descripcion: Calcular la suma de todos los digitos de un numero entero.
#include <iostream>
using namespace std;

int main() {
    int n, suma = 0;
    cout << "Ingrese un numero entero: ";
    cin >> n;
    if (n < 0)
        n = -n;
    while (n > 0) {
        suma = suma + n % 10;
        n = n / 10;
    }
    cout << "La suma de los digitos es: " << suma << endl;
    return 0;
}
