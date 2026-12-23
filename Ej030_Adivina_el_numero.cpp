// Ejercicio 30: Adivina el numero
// Descripcion: Crear un juego donde el usuario deba adivinar un numero secreto, recibiendo pistas de mayor o menor.
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int secreto, num, intentos = 0;
    srand(time(0));
    secreto = rand() % 100 + 1;
    cout << "Adivina el numero entre 1 y 100" << endl;
    do {
        cout << "Ingrese su numero: ";
        cin >> num;
        intentos++;
        if (num < secreto)
            cout << "El numero secreto es mayor" << endl;
        else if (num > secreto)
            cout << "El numero secreto es menor" << endl;
    } while (num != secreto);
    cout << "Correcto! Lo lograste en " << intentos << " intentos" << endl;
    return 0;
}
