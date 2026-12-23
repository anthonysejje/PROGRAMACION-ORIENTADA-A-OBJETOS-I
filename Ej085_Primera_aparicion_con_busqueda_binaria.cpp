// Ejercicio 85: Primera aparicion con busqueda binaria
// Descripcion: Encontrar la primera posicion de un elemento repetido utilizando busqueda binaria.
#include <iostream>
using namespace std;

int main() {
    int a[100], n, x, ini, fin, med, pos = -1;
    cout << "Cuantos elementos: ";
    cin >> n;
    cout << "Ingrese los elementos ORDENADOS de menor a mayor:" << endl;
    for (int i = 0; i < n; i++)
        cin >> a[i];
    cout << "Numero a buscar: ";
    cin >> x;
    ini = 0;
    fin = n - 1;
    while (ini <= fin) {
        med = (ini + fin) / 2;
        if (a[med] == x) {
            pos = med;
            fin = med - 1;
        } else if (a[med] < x) {
            ini = med + 1;
        } else {
            fin = med - 1;
        }
    }
    if (pos != -1)
        cout << "Primera aparicion en la posicion " << pos << endl;
    else
        cout << "No se encontro el numero" << endl;
    return 0;
}
