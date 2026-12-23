// Ejercicio 37: Numeros amigos
// Descripcion: Determinar si dos numeros son amigos mediante la suma de sus divisores propios.
#include <iostream>
using namespace std;

int sumaDivisores(int n) {
    int suma = 0;
    for (int i = 1; i < n; i++) {
        if (n % i == 0)
            suma = suma + i;
    }
    return suma;
}

int main() {
    int a, b;
    cout << "Ingrese el primer numero: ";
    cin >> a;
    cout << "Ingrese el segundo numero: ";
    cin >> b;
    if (sumaDivisores(a) == b && sumaDivisores(b) == a)
        cout << "Los numeros son amigos" << endl;
    else
        cout << "Los numeros no son amigos" << endl;
    return 0;
}
