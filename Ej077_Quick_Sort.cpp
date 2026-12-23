// Ejercicio 77: Quick Sort
// Descripcion: Implementar Quick Sort utilizando un pivote.
#include <iostream>
using namespace std;

void quickSort(int a[], int ini, int fin) {
    int i = ini, j = fin, aux;
    int pivote = a[(ini + fin) / 2];
    while (i <= j) {
        while (a[i] < pivote)
            i++;
        while (a[j] > pivote)
            j--;
        if (i <= j) {
            aux = a[i];
            a[i] = a[j];
            a[j] = aux;
            i++;
            j--;
        }
    }
    if (ini < j)
        quickSort(a, ini, j);
    if (i < fin)
        quickSort(a, i, fin);
}

int main() {
    int a[100], n;
    cout << "Cuantos elementos: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> a[i];
    }
    quickSort(a, 0, n - 1);
    cout << "Ordenado: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
    return 0;
}
