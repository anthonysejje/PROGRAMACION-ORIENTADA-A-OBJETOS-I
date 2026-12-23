// Ejercicio 36: Numeros perfectos
// Descripcion: Determinar si un numero es perfecto, es decir, si la suma de sus divisores propios es igual al numero.
#include <iostream>
using namespace std;

int main() {
    int n, suma = 0, div[1000], c = 0;
    cout << "Ingrese un numero: ";
    cin >> n;
    for (int i = 1; i < n && c < 1000; i++) {
        if (n % i == 0) {
            div[c] = i;
            c++;
            suma = suma + i;
        }
    }
    cout << "Divisores propios: ";
    for (int i = 0; i < c; i++)
        cout << div[i] << " ";
    cout << endl;
    if (suma == n && n > 0)
        cout << "El numero es perfecto" << endl;
    else
        cout << "El numero no es perfecto" << endl;
    return 0;
}
