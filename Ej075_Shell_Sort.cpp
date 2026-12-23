// Ejercicio 75: Shell Sort
// Descripcion: Implementar el algoritmo Shell Sort.
#include <iostream>
using namespace std;

int main() {
    int a[100], n, aux, j;
    cout << "Cuantos elementos: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> a[i];
    }
    for (int salto = n / 2; salto > 0; salto = salto / 2) {
        for (int i = salto; i < n; i++) {
            aux = a[i];
            j = i;
            while (j >= salto && a[j - salto] > aux) {
                a[j] = a[j - salto];
                j = j - salto;
            }
            a[j] = aux;
        }
    }
    cout << "Ordenado: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
    return 0;
}
