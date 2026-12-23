// Ejercicio 93: Intercambio con punteros
// Descripcion: Intercambiar dos numeros utilizando punteros.
#include <iostream>
using namespace std;

void intercambiar(int *a, int *b) {
    int aux = *a;
    *a = *b;
    *b = aux;
}

int main() {
    int x, y;
    cout << "Ingrese x: ";
    cin >> x;
    cout << "Ingrese y: ";
    cin >> y;
    intercambiar(&x, &y);
    cout << "Ahora x = " << x << " y y = " << y << endl;
    return 0;
}
