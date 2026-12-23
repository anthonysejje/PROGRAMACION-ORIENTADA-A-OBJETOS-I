// Ejercicio 29: Serie Fibonacci
// Descripcion: Mostrar los primeros N terminos de la serie Fibonacci.
#include <iostream>
using namespace std;

int main() {
    long long f[90];
    int n;
    cout << "Cuantos terminos desea (max 90): ";
    cin >> n;
    f[0] = 0;
    f[1] = 1;
    for (int i = 2; i < n; i++)
        f[i] = f[i - 1] + f[i - 2];
    for (int i = 0; i < n; i++)
        cout << f[i] << " ";
    cout << endl;
    return 0;
}
