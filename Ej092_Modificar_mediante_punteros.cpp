// Ejercicio 92: Modificar mediante punteros
// Descripcion: Crear una funcion que reciba un puntero y modifique el valor de una variable.
#include <iostream>
using namespace std;

void modificar(int *p) {
    *p = *p * 2;
}

int main() {
    int x = 10;
    cout << "Antes: " << x << endl;
    modificar(&x);
    cout << "Despues: " << x << endl;
    return 0;
}
