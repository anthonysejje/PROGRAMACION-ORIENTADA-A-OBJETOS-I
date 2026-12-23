// Ejercicio 80: Top 10 de calificaciones
// Descripcion: Ordenar las calificaciones de N estudiantes y mostrar las diez mejores.
#include <iostream>
using namespace std;

int main() {
    float notas[100], aux;
    int n, limite;
    cout << "Cuantos estudiantes: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Nota " << i + 1 << ": ";
        cin >> notas[i];
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (notas[j] < notas[j + 1]) {
                aux = notas[j];
                notas[j] = notas[j + 1];
                notas[j + 1] = aux;
            }
        }
    }
    limite = n;
    if (n > 10)
        limite = 10;
    cout << "Las mejores notas son:" << endl;
    for (int i = 0; i < limite; i++)
        cout << i + 1 << ". " << notas[i] << endl;
    return 0;
}
