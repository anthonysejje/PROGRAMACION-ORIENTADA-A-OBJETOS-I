// Ejercicio 99: Lista enlazada simple
// Descripcion: Implementar una lista enlazada que permita insertar, eliminar y recorrer nodos.
#include <iostream>
using namespace std;

struct Nodo {
    int dato;
    Nodo *sig;
};

void insertar(Nodo *&inicio, int valor) {
    Nodo *nuevo = new Nodo;
    nuevo->dato = valor;
    nuevo->sig = NULL;
    if (inicio == NULL) {
        inicio = nuevo;
    } else {
        Nodo *aux = inicio;
        while (aux->sig != NULL)
            aux = aux->sig;
        aux->sig = nuevo;
    }
}

void eliminar(Nodo *&inicio, int valor) {
    Nodo *aux = inicio;
    Nodo *anterior = NULL;
    while (aux != NULL && aux->dato != valor) {
        anterior = aux;
        aux = aux->sig;
    }
    if (aux == NULL) {
        cout << "El valor no esta en la lista" << endl;
        return;
    }
    if (anterior == NULL)
        inicio = aux->sig;
    else
        anterior->sig = aux->sig;
    delete aux;
    cout << "Valor eliminado" << endl;
}

void recorrer(Nodo *inicio) {
    Nodo *aux = inicio;
    if (aux == NULL)
        cout << "La lista esta vacia" << endl;
    while (aux != NULL) {
        cout << aux->dato << " -> ";
        aux = aux->sig;
    }
    cout << "NULL" << endl;
}

int main() {
    Nodo *inicio = NULL;
    int opcion, valor;
    do {
        cout << endl << "1. Insertar" << endl;
        cout << "2. Eliminar" << endl;
        cout << "3. Recorrer" << endl;
        cout << "4. Salir" << endl;
        cout << "Opcion: ";
        cin >> opcion;
        if (opcion == 1) {
            cout << "Valor: ";
            cin >> valor;
            insertar(inicio, valor);
        } else if (opcion == 2) {
            cout << "Valor a eliminar: ";
            cin >> valor;
            eliminar(inicio, valor);
        } else if (opcion == 3) {
            recorrer(inicio);
        }
    } while (opcion != 4);
    while (inicio != NULL) {
        Nodo *aux = inicio;
        inicio = inicio->sig;
        delete aux;
    }
    return 0;
}
