// Ejercicio 53: Promedio del arreglo
// Descripcion: Calcular el promedio de los valores almacenados.
#include <iostream>
using namespace std;

int main() {
    int a[100], n;
    float suma = 0;
    cout << "Cuantos elementos: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> a[i];
        suma = suma + a[i];
    }
    cout << "El promedio es: " << suma / n << endl;
    return 0;
}
