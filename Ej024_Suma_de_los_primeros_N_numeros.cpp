// Ejercicio 24: Suma de los primeros N numeros
// Descripcion: Calcular la suma de los primeros N numeros naturales.
#include <iostream>
using namespace std;

int main() {
    int n, suma = 0;
    do {
        cout << "Ingrese N (mayor que 0): ";
        cin >> n;
    } while (n < 1);
    for (int i = 1; i <= n; i++)
        suma = suma + i;
    cout << "La suma es: " << suma << endl;
    return 0;
}
