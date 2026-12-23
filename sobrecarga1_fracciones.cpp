#include <iostream>
#include <stdexcept>
using namespace std;

class Fraccion {
public:
    int num, den;
    Fraccion(int n, int d) {
        if (d == 0) throw runtime_error("El denominador no puede ser cero");
        num = n;
        den = d;
    }
    Fraccion operator+(const Fraccion& f) const {
        return Fraccion(num * f.den + f.num * den, den * f.den);
    }
    Fraccion operator-(const Fraccion& f) const {
        return Fraccion(num * f.den - f.num * den, den * f.den);
    }
    Fraccion operator/(const Fraccion& f) const {
        return Fraccion(num * f.den, den * f.num);
    }
    void mostrar() const {
        cout << num << "/" << den << endl;
    }
};

int main() {
    int a, b, c, d;
    cout << "Fraccion 1 (num den): ";
    cin >> a >> b;
    cout << "Fraccion 2 (num den): ";
    cin >> c >> d;
    try {
        Fraccion f1(a, b), f2(c, d);
        cout << "Suma: ";
        (f1 + f2).mostrar();
        cout << "Resta: ";
        (f1 - f2).mostrar();
        cout << "Division: ";
        (f1 / f2).mostrar();
    }
    catch (const runtime_error& e) {
        cout << "Error: " << e.what();
    }
    return 0;
}
