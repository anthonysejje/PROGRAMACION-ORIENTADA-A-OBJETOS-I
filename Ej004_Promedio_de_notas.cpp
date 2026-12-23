// Ejercicio 04: Promedio de notas
// Descripcion: Ingresar cuatro notas y calcular el promedio final.
#include <iostream>
using namespace std;

int main() {
    float nota[4], suma = 0;
    for (int i = 0; i < 4; i++) {
        cout << "Ingrese la nota " << i + 1 << ": ";
        cin >> nota[i];
        suma = suma + nota[i];
    }
    cout << "El promedio final es: " << suma / 4 << endl;
    return 0;
}
