// Ejercicio 90: Sistema de busqueda de estudiantes
// Descripcion: Crear un sistema que permita buscar estudiantes por codigo, nombre o nota.
#include <iostream>
#include <string>
using namespace std;

class Estudiante {
private:
    int codigo;
    string nombre;
    float nota;

public:
    void registrar() {
        cout << "Codigo: ";
        cin >> codigo;
        cout << "Nombre (una palabra): ";
        cin >> nombre;
        cout << "Nota: ";
        cin >> nota;
    }

    void mostrar() {
        cout << codigo << "  " << nombre << "  " << nota << endl;
    }

    int getCodigo() { return codigo; }
    string getNombre() { return nombre; }
    float getNota() { return nota; }
};

int main() {
    Estudiante e[50];
    int n, opcion, cod;
    string nom;
    float nt;
    bool hallado;
    cout << "Cuantos estudiantes: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Estudiante " << i + 1 << endl;
        e[i].registrar();
    }
    do {
        cout << endl << "1. Buscar por codigo" << endl;
        cout << "2. Buscar por nombre" << endl;
        cout << "3. Buscar por nota" << endl;
        cout << "4. Salir" << endl;
        cout << "Opcion: ";
        cin >> opcion;
        hallado = false;
        if (opcion == 1) {
            cout << "Codigo: ";
            cin >> cod;
            for (int i = 0; i < n; i++) {
                if (e[i].getCodigo() == cod) {
                    e[i].mostrar();
                    hallado = true;
                }
            }
        } else if (opcion == 2) {
            cout << "Nombre: ";
            cin >> nom;
            for (int i = 0; i < n; i++) {
                if (e[i].getNombre() == nom) {
                    e[i].mostrar();
                    hallado = true;
                }
            }
        } else if (opcion == 3) {
            cout << "Nota: ";
            cin >> nt;
            for (int i = 0; i < n; i++) {
                if (e[i].getNota() == nt) {
                    e[i].mostrar();
                    hallado = true;
                }
            }
        }
        if (opcion >= 1 && opcion <= 3 && !hallado)
            cout << "No se encontraron resultados" << endl;
    } while (opcion != 4);
    return 0;
}
