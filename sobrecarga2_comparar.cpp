#include <iostream>
#include <stdexcept>
using namespace std;

class Fraccion {
public:
    int num, den;
    Fraccion(int n, int d) {
        if (d == 0) throw runtime_error("El denominador no puede ser cero");
        if (d < 0) { n = -n; d = -d; }
        num = n;
        den = d;
    }
    bool operator==(const Fraccion& f) const {
        return num * f.den == f.num * den;
    }
    bool operator<(const Fraccion& f) const {
        return num * f.den < f.num * den;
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
        if (f1 == f2) cout << "Son equivalentes";
        else if (f1 < f2) cout << "La primera es menor";
        else cout << "La segunda es menor";
    }
    catch (const runtime_error& e) {
        cout << "Error: " << e.what();
    }
    return 0;
}
