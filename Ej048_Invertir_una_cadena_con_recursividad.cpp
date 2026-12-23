// Ejercicio 48: Invertir una cadena con recursividad
// Descripcion: Invertir una cadena de caracteres utilizando recursividad.
#include <iostream>
#include <string>
using namespace std;

string invertir(string s) {
    if (s.length() <= 1)
        return s;
    return invertir(s.substr(1)) + s[0];
}

int main() {
    string texto;
    cout << "Ingrese una cadena: ";
    getline(cin, texto);
    cout << "Cadena invertida: " << invertir(texto) << endl;
    return 0;
}
