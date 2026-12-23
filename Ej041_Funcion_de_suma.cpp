// Ejercicio 41: Funcion de suma
// Descripcion: Crear una funcion que reciba dos numeros y retorne su suma.
#include <iostream>
using namespace std;

int suma(int a, int b) {
    return a + b;
}

int main() {
    int a, b;
    cout << "Ingrese dos numeros: ";
    cin >> a >> b;
    cout << "La suma es: " << suma(a, b) << endl;
    return 0;
}
