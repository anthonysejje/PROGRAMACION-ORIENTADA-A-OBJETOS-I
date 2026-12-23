// Ejercicio 94: Recorrido de arreglo con aritmetica de punteros
// Descripcion: Recorrer un arreglo utilizando aritmetica de punteros sin utilizar indices.
#include <iostream>
using namespace std;

int main() {
    int a[5] = {10, 20, 30, 40, 50};
    int *p = a;
    cout << "Elementos del arreglo: ";
    for (int *q = p; q < p + 5; q++)
        cout << *q << " ";
    cout << endl;
    return 0;
}
