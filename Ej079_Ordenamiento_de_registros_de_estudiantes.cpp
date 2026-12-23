// Ejercicio 79: Ordenamiento de registros de estudiantes
// Descripcion: Ordenar una lista de estudiantes por apellido, nota y codigo.
#include <iostream>
#include <string>
using namespace std;

class Estudiante {
private:
    string apellido;
    int codigo;
    float nota;

public:
    void registrar() {
        cout << "Apellido: ";
        cin >> apellido;
        cout << "Codigo: ";
        cin >> codigo;
        cout << "Nota: ";
        cin >> nota;
    }

    void mostrar() {
        cout << apellido << "  " << codigo << "  " << nota << endl;
    }

    string getApellido() { return apellido; }
    int getCodigo() { return codigo; }
    float getNota() { return nota; }
};

int main() {
    Estudiante e[50], aux;
    int n, opcion;
    bool cambiar;
    cout << "Cuantos estudiantes: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Estudiante " << i + 1 << endl;
        e[i].registrar();
    }
    cout << "Ordenar por: 1) Apellido  2) Nota  3) Codigo: ";
    cin >> opcion;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            cambiar = false;
            if (opcion == 1 && e[j].getApellido() > e[j + 1].getApellido())
                cambiar = true;
            if (opcion == 2 && e[j].getNota() > e[j + 1].getNota())
                cambiar = true;
            if (opcion == 3 && e[j].getCodigo() > e[j + 1].getCodigo())
                cambiar = true;
            if (cambiar) {
                aux = e[j];
                e[j] = e[j + 1];
                e[j + 1] = aux;
            }
        }
    }
    cout << "Lista ordenada:" << endl;
    for (int i = 0; i < n; i++)
        e[i].mostrar();
    return 0;
}
