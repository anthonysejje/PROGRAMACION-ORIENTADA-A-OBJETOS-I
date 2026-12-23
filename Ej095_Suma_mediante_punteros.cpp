// Ejercicio 95: Suma mediante punteros
// Descripcion: Calcular la suma de los elementos de un arreglo utilizando punteros.
#include <iostream>
using namespace std;

int main() {
    int a[100], n, suma = 0;
    cout << "Cuantos elementos: ";
    cin >> n;
    for (int *p = a; p < a + n; p++) {
        cout << "Ingrese un numero: ";
        cin >> *p;
    }
    for (int *p = a; p < a + n; p++)
        suma = suma + *p;
    cout << "La suma es: " << suma << endl;
    return 0;
}
