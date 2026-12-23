// Ejercicio 58: Frecuencia de elementos
// Descripcion: Determinar cuantas veces aparece cada elemento del arreglo.
#include <iostream>
using namespace std;

int main() {
    int a[100], n, cont;
    bool repetido;
    cout << "Cuantos elementos: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> a[i];
    }
    for (int i = 0; i < n; i++) {
        repetido = false;
        for (int j = 0; j < i; j++) {
            if (a[j] == a[i])
                repetido = true;
        }
        if (!repetido) {
            cont = 0;
            for (int j = 0; j < n; j++) {
                if (a[j] == a[i])
                    cont++;
            }
            cout << a[i] << " aparece " << cont << " vez/veces" << endl;
        }
    }
    return 0;
}
