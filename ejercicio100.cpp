/* 100. Gestion dinamica de estudiantes
    Crear un sistema que registre estudiantes utilizando memoria dinamica, estructuras y punteros.*/
#include <iostream>
#include <string>
using namespace std;

struct Estudiante {
    string codigo;
    string nombre;
    double promedio;
};

int main() {
    int n;
    cout << "Ingrese la cantidad de estudiantes a registrar: ";
    cin >> n;
    Estudiante* grupo = new Estudiante[n];
    for (int i = 0; i < n; i++) {
        cout << "--- Estudiante " << i + 1 << " ---" << endl;
        cout << "Codigo: ";
        cin >> (grupo + i)->codigo;
        cout << "Nombre: ";
        cin >> (grupo + i)->nombre;
        cout << "Promedio: ";
        cin >> (grupo + i)->promedio;
    }
    cout << "
--- Registro Completo ---" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Codigo: " << (grupo + i)->codigo
             << " | Nombre: " << (grupo + i)->nombre
             << " | Promedio: " << (grupo + i)->promedio << endl;
    }
    delete[] grupo;
    return 0;
}
