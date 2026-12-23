// Ejercicio 84: Busqueda binaria recursiva
// Descripcion: Resolver la busqueda binaria mediante recursividad.
#include <iostream>
using namespace std;

int buscar(int a[], int ini, int fin, int x) {
    if (ini > fin)
        return -1;
    int med = (ini + fin) / 2;
    if (a[med] == x)
        return med;
    if (a[med] < x)
        return buscar(a, med + 1, fin, x);
    return buscar(a, ini, med - 1, x);
}

int main() {
    int a[100], n, x, pos;
    cout << "Cuantos elementos: ";
    cin >> n;
    cout << "Ingrese los elementos YA ORDENADOS de menor a mayor:" << endl;
    for (int i = 0; i < n; i++)
        cin >> a[i];
    cout << "Numero a buscar: ";
    cin >> x;
    pos = buscar(a, 0, n - 1, x);
    if (pos != -1)
        cout << "Encontrado en la posicion " << pos << endl;
    else
        cout << "No se encontro el numero" << endl;
    return 0;
}
