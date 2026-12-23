// Ejercicio 25: Factorial iterativo
// Descripcion: Calcular el factorial de un numero utilizando un bucle.
#include <iostream>
using namespace std;

int main() {
    int n;
    long long fact = 1;
    do {
        cout << "Ingrese un numero (0 a 20): ";
        cin >> n;
    } while (n < 0 || n > 20);
    for (int i = 1; i <= n; i++)
        fact = fact * i;
    cout << n << "! = " << fact << endl;
    return 0;
}
