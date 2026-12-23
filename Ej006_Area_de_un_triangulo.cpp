// Ejercicio 06: Area de un triangulo
// Descripcion: Calcular el area de un triangulo a partir de su base y altura.
#include <iostream>
using namespace std;

int main() {
    float base, altura, area;
    cout << "Ingrese la base: ";
    cin >> base;
    cout << "Ingrese la altura: ";
    cin >> altura;
    area = base * altura / 2;
    cout << "El area del triangulo es: " << area << endl;
    return 0;
}
