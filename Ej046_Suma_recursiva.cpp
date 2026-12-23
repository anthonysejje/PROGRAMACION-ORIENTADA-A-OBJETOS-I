// Ejercicio 46: Suma recursiva
// Descripcion: Calcular la suma de los primeros N numeros naturales mediante recursividad.
#include <iostream>
using namespace std;

int sumaRec(int n) {
    if (n == 0)
        return 0;
    return n + sumaRec(n - 1);
}

int main() {
    int n;
    cout << "Ingrese N: ";
    cin >> n;
    cout << "La suma es: " << sumaRec(n) << endl;
    return 0;
}
