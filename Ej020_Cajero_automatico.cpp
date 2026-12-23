// Ejercicio 20: Cajero automatico
// Descripcion: Simular un retiro de dinero validando saldo disponible y monto solicitado.
#include <iostream>
using namespace std;

class CuentaBancaria {
private:
    float saldo;

public:
    CuentaBancaria(float s) {
        saldo = s;
    }

    float getSaldo() {
        return saldo;
    }

    void retirar(float monto) {
        saldo = saldo - monto;
    }
};

int main() {
    CuentaBancaria cuenta(1000);
    float monto;
    cout << "Saldo disponible: " << cuenta.getSaldo() << endl;
    cout << "Ingrese el monto a retirar: ";
    cin >> monto;
    if (monto <= 0) {
        cout << "Monto invalido" << endl;
    } else if (monto > cuenta.getSaldo()) {
        cout << "Saldo insuficiente" << endl;
    } else {
        cuenta.retirar(monto);
        cout << "Retiro exitoso. Nuevo saldo: " << cuenta.getSaldo() << endl;
    }
    return 0;
}
