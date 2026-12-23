// Ejercicio 17: Calculadora con switch
// Descripcion: Implementar una calculadora utilizando switch para seleccionar la operacion.
#include <iostream>
using namespace std;

int main() {
    float a, b;
    char op;
    cout << "Ingrese el primer numero: ";
    cin >> a;
    cout << "Ingrese la operacion (+ - * /): ";
    cin >> op;
    cout << "Ingrese el segundo numero: ";
    cin >> b;
    switch (op) {
    case '+':
        cout << "Resultado: " << a + b << endl;
        break;
    case '-':
        cout << "Resultado: " << a - b << endl;
        break;
    case '*':
        cout << "Resultado: " << a * b << endl;
        break;
    case '/':
        if (b != 0)
            cout << "Resultado: " << a / b << endl;
        else
            cout << "No se puede dividir entre cero" << endl;
        break;
    default:
        cout << "Operacion invalida" << endl;
    }
    return 0;
}
