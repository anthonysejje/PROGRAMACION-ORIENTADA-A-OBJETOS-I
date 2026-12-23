// Ejercicio 14: Mayor de tres numeros
// Descripcion: Leer tres numeros y determinar el mayor sin utilizar funciones matematicas.
#include <iostream>
using namespace std;

int main() {
    int n[3], mayor;
    for (int i = 0; i < 3; i++) {
        cout << "Ingrese el numero " << i + 1 << ": ";
        cin >> n[i];
    }
    mayor = n[0];
    for (int i = 1; i < 3; i++) {
        if (n[i] > mayor)
            mayor = n[i];
    }
    cout << "El mayor es: " << mayor << endl;
    return 0;
}
