// Ejercicio 91: Direccion de memoria
// Descripcion: Declarar una variable entera y mostrar su valor y direccion de memoria utilizando un puntero.
#include <iostream>
using namespace std;

int main() {
    int x = 30;
    int *p = &x;
    cout << "Valor de x: " << x << endl;
    cout << "Direccion de x: " << p << endl;
    cout << "Valor apuntado por p: " << *p << endl;
    return 0;
}
