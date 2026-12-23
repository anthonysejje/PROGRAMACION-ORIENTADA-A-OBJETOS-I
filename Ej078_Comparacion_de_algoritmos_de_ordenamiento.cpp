// Ejercicio 78: Comparacion de algoritmos de ordenamiento
// Descripcion: Ordenar el mismo arreglo utilizando Bubble Sort, Selection Sort e Insertion Sort y comparar el numero de comparaciones.
#include <iostream>
using namespace std;

int main() {
    int original[100], a[100], n, aux, pos, clave, j;
    int compBurbuja = 0, compSeleccion = 0, compInsercion = 0;
    cout << "Cuantos elementos: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> original[i];
    }

    // Bubble Sort
    for (int i = 0; i < n; i++)
        a[i] = original[i];
    for (int i = 0; i < n - 1; i++) {
        for (int k = 0; k < n - 1 - i; k++) {
            compBurbuja++;
            if (a[k] > a[k + 1]) {
                aux = a[k];
                a[k] = a[k + 1];
                a[k + 1] = aux;
            }
        }
    }

    // Selection Sort
    for (int i = 0; i < n; i++)
        a[i] = original[i];
    for (int i = 0; i < n - 1; i++) {
        pos = i;
        for (int k = i + 1; k < n; k++) {
            compSeleccion++;
            if (a[k] < a[pos])
                pos = k;
        }
        aux = a[i];
        a[i] = a[pos];
        a[pos] = aux;
    }

    // Insertion Sort
    for (int i = 0; i < n; i++)
        a[i] = original[i];
    for (int i = 1; i < n; i++) {
        clave = a[i];
        j = i - 1;
        while (j >= 0) {
            compInsercion++;
            if (a[j] > clave) {
                a[j + 1] = a[j];
                j--;
            } else {
                break;
            }
        }
        a[j + 1] = clave;
    }

    cout << "Comparaciones Bubble Sort: " << compBurbuja << endl;
    cout << "Comparaciones Selection Sort: " << compSeleccion << endl;
    cout << "Comparaciones Insertion Sort: " << compInsercion << endl;
    return 0;
}
