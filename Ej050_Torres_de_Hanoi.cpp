// Ejercicio 50: Torres de Hanoi
// Descripcion: Resolver el problema de las Torres de Hanoi para N discos utilizando recursividad.
#include <iostream>
using namespace std;

int movimientos = 0;

void hanoi(int n, char origen, char destino, char auxiliar) {
    if (n == 1) {
        cout << "Mover disco 1 de " << origen << " a " << destino << endl;
        movimientos++;
        return;
    }
    hanoi(n - 1, origen, auxiliar, destino);
    cout << "Mover disco " << n << " de " << origen << " a " << destino << endl;
    movimientos++;
    hanoi(n - 1, auxiliar, destino, origen);
}

int main() {
    int n;
    cout << "Ingrese el numero de discos: ";
    cin >> n;
    hanoi(n, 'A', 'C', 'B');
    cout << "Total de movimientos: " << movimientos << endl;
    return 0;
}
