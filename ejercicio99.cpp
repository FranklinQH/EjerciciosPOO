/* 99. Lista enlazada simple
    Implementar una lista enlazada que permita insertar, eliminar y recorrer nodos.*/
#include <iostream>
using namespace std;

struct Nodo {
    int dato;
    Nodo* siguiente;
};

void insertarFinal(Nodo*& cabeza, int valor) {
    Nodo* nuevo = new Nodo{valor, nullptr};
    if (cabeza == nullptr) {
        cabeza = nuevo;
        return;
    }
    Nodo* actual = cabeza;
    while (actual->siguiente != nullptr) {
        actual = actual->siguiente;
    }
    actual->siguiente = nuevo;
}

void eliminarValor(Nodo*& cabeza, int valor) {
    if (cabeza == nullptr) return;
    if (cabeza->dato == valor) {
        Nodo* borrar = cabeza;
        cabeza = cabeza->siguiente;
        delete borrar;
        return;
    }
    Nodo* actual = cabeza;
    while (actual->siguiente != nullptr && actual->siguiente->dato != valor) {
        actual = actual->siguiente;
    }
    if (actual->siguiente != nullptr) {
        Nodo* borrar = actual->siguiente;
        actual->siguiente = borrar->siguiente;
        delete borrar;
    }
}

void mostrarLista(Nodo* cabeza) {
    Nodo* actual = cabeza;
    while (actual != nullptr) {
        cout << actual->dato << " -> ";
        actual = actual->siguiente;
    }
    cout << "NULL" << endl;
}

int main() {
    Nodo* lista = nullptr;
    int opcion, valor;
    do {
        cout << "
1. Insertar | 2. Eliminar | 3. Mostrar | 0. Salir: ";
        cin >> opcion;
        if (opcion == 1) {
            cout << "Valor a insertar: ";
            cin >> valor;
            insertarFinal(lista, valor);
        } else if (opcion == 2) {
            cout << "Valor a eliminar: ";
            cin >> valor;
            eliminarValor(lista, valor);
        } else if (opcion == 3) {
            mostrarLista(lista);
        }
    } while (opcion != 0);

    while (lista != nullptr) {
        Nodo* temp = lista;
        lista = lista->siguiente;
        delete temp;
    }
    return 0;
}
