// Ejercicio 44: Factorial recursivo
// Descripcion: Calcular el factorial de un numero utilizando recursividad.
#include <iostream>
using namespace std;

long long factorial(int n) {
    if (n <= 1)
        return 1;
    return n * factorial(n - 1);
}

int main() {
    int n;
    cout << "Ingrese un numero: ";
    cin >> n;
    cout << n << "! = " << factorial(n) << endl;
    return 0;
}
