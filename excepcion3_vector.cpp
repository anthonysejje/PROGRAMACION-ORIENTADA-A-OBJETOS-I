#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    int v[5] = {10, 20, 30, 40, 50};
    int pos;
    cout << "Ingrese una posicion (0 a 4): ";
    cin >> pos;
    try {
        if (pos < 0 || pos > 4) throw out_of_range("Posicion fuera de rango");
        cout << "Elemento: " << v[pos];
    }
    catch (const out_of_range& e) {
        cout << "Error: " << e.what();
    }
    return 0;
}
