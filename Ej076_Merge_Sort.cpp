// Ejercicio 76: Merge Sort
// Descripcion: Implementar el algoritmo Merge Sort utilizando la tecnica divide y venceras.
#include <iostream>
using namespace std;

void mezclar(int a[], int ini, int med, int fin) {
    int temp[100];
    int i = ini, j = med + 1, k = 0;
    while (i <= med && j <= fin) {
        if (a[i] <= a[j]) {
            temp[k] = a[i];
            i++;
        } else {
            temp[k] = a[j];
            j++;
        }
        k++;
    }
    while (i <= med) {
        temp[k] = a[i];
        i++;
        k++;
    }
    while (j <= fin) {
        temp[k] = a[j];
        j++;
        k++;
    }
    for (int x = 0; x < k; x++)
        a[ini + x] = temp[x];
}

void mergeSort(int a[], int ini, int fin) {
    if (ini < fin) {
        int med = (ini + fin) / 2;
        mergeSort(a, ini, med);
        mergeSort(a, med + 1, fin);
        mezclar(a, ini, med, fin);
    }
}

int main() {
    int a[100], n;
    cout << "Cuantos elementos: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> a[i];
    }
    mergeSort(a, 0, n - 1);
    cout << "Ordenado: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
    return 0;
}
