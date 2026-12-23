// Ejercicio 19: Tipo de triangulo
// Descripcion: Determinar si un triangulo es equilatero, isosceles o escaleno. Validar previamente sus lados.
#include <iostream>
using namespace std;

int main() {
    float l[3];
    for (int i = 0; i < 3; i++) {
        cout << "Ingrese el lado " << i + 1 << ": ";
        cin >> l[i];
    }
    if (l[0] <= 0 || l[1] <= 0 || l[2] <= 0 || l[0] + l[1] <= l[2] || l[0] + l[2] <= l[1] || l[1] + l[2] <= l[0]) {
        cout << "Los lados no forman un triangulo" << endl;
    } else if (l[0] == l[1] && l[1] == l[2]) {
        cout << "Triangulo equilatero" << endl;
    } else if (l[0] == l[1] || l[0] == l[2] || l[1] == l[2]) {
        cout << "Triangulo isosceles" << endl;
    } else {
        cout << "Triangulo escaleno" << endl;
    }
    return 0;
}
