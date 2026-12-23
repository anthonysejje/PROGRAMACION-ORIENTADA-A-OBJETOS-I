// Ejercicio 31: Numero primo
// Descripcion: Determinar si un numero ingresado es primo.
#include <iostream>
using namespace std;

int main() {
    int n, divisores = 0;
    cout << "Ingrese un numero: ";
    cin >> n;
    for (int i = 1; i <= n; i++) {
        if (n % i == 0)
            divisores++;
    }
    if (divisores == 2)
        cout << "El numero es primo" << endl;
    else
        cout << "El numero no es primo" << endl;
    return 0;
}
