#include <iostream>
#include <stdexcept>
using namespace std;

// Se considera: 1 anio = 12 meses, 1 mes = 30 dias
class Persona {
public:
    int anios, meses, dias;
    Persona(int a, int m, int d) {
        anios = a;
        meses = m;
        dias = d;
    }
    int total() const {
        return anios * 360 + meses * 30 + dias;
    }
    static Persona convertir(int t) {
        return Persona(t / 360, (t % 360) / 30, t % 30);
    }
    Persona operator+(const Persona& p) const {
        return convertir(total() + p.total());
    }
    Persona operator-(const Persona& p) const {
        int t = total() - p.total();
        if (t < 0) t = -t;   // diferencia de edades
        return convertir(t);
    }
    bool operator==(const Persona& p) const {
        return total() == p.total();
    }
    void mostrar() const {
        cout << anios << " anios, " << meses << " meses, " << dias << " dias" << endl;
    }
};

int main() {
    int a, m, d;
    cout << "Edad 1 (anios meses dias): ";
    cin >> a >> m >> d;
    Persona p1(a, m, d);
    cout << "Edad 2 (anios meses dias): ";
    cin >> a >> m >> d;
    Persona p2(a, m, d);

    cout << "Suma: ";
    (p1 + p2).mostrar();
    cout << "Diferencia: ";
    (p1 - p2).mostrar();
    if (p1 == p2) cout << "Tienen la misma edad";
    else cout << "Tienen diferente edad";
    return 0;
}
