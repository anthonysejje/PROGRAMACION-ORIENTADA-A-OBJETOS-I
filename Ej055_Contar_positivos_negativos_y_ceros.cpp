// Ejercicio 55: Contar positivos, negativos y ceros
// Descripcion: Contar cuantos elementos son positivos, negativos y ceros.
#include <iostream>
using namespace std;

int main() {
    int a[100], n, pos = 0, neg = 0, cero = 0;
    cout << "Cuantos elementos: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> a[i];
        if (a[i] > 0)
            pos++;
        else if (a[i] < 0)
            neg++;
        else
            cero++;
    }
    cout << "Positivos: " << pos << endl;
    cout << "Negativos: " << neg << endl;
    cout << "Ceros: " << cero << endl;
    return 0;
}
