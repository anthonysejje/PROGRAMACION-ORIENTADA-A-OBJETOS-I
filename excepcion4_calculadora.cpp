#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    double a, b;
    char op, seguir;
    do {
        cout << "Ingrese dos numeros: ";
        cin >> a >> b;
        cout << "Operacion (+ - * /): ";
        cin >> op;
        try {
            if (op == '+') cout << "Resultado: " << a + b;
            else if (op == '-') cout << "Resultado: " << a - b;
            else if (op == '*') cout << "Resultado: " << a * b;
            else if (op == '/') {
                if (b == 0) throw runtime_error("No se puede dividir entre cero");
                cout << "Resultado: " << a / b;
            }
            else throw runtime_error("Operacion invalida");
        }
        catch (const runtime_error& e) {
            cout << "Error: " << e.what();
        }
        cout << "\nOtra operacion? (s/n): ";
        cin >> seguir;
    } while (seguir == 's');
    return 0;
}
