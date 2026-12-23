// Ejercicio 45: Fibonacci recursivo
// Descripcion: Calcular el termino N de Fibonacci utilizando recursividad.
#include <iostream>
using namespace std;

int fibonacci(int n) {
    if (n <= 1)
        return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int n;
    cout << "Ingrese el termino N (empieza en 0): ";
    cin >> n;
    cout << "El termino " << n << " es: " << fibonacci(n) << endl;
    return 0;
}
