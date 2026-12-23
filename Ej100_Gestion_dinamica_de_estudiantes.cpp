// Ejercicio 100: Gestion dinamica de estudiantes
// Descripcion: Crear un sistema que registre estudiantes utilizando memoria dinamica, estructuras y punteros.
#include <iostream>
#include <string>
using namespace std;

class Estudiante {
private:
    string nombre;
    int codigo;
    float nota;

public:
    void registrar() {
        cout << "Nombre (una palabra): ";
        cin >> nombre;
        cout << "Codigo: ";
        cin >> codigo;
        cout << "Nota: ";
        cin >> nota;
    }

    void mostrar() {
        cout << codigo << "  " << nombre << "  " << nota << endl;
    }

    string getNombre() { return nombre; }
    float getNota() { return nota; }
};

int main() {
    int n;
    float suma = 0;
    cout << "Cuantos estudiantes: ";
    cin >> n;
    Estudiante *lista = new Estudiante[n];
    Estudiante *p;
    for (p = lista; p < lista + n; p++) {
        p->registrar();
        suma = suma + p->getNota();
    }
    cout << endl << "Lista de estudiantes:" << endl;
    for (p = lista; p < lista + n; p++)
        p->mostrar();
    cout << "Promedio general: " << suma / n << endl;
    Estudiante *mejor = lista;
    for (p = lista; p < lista + n; p++) {
        if (p->getNota() > mejor->getNota())
            mejor = p;
    }
    cout << "Mejor nota: " << mejor->getNombre() << " (" << mejor->getNota() << ")" << endl;
    delete[] lista;
    return 0;
}
