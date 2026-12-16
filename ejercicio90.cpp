/* 90. Sistema de busqueda de estudiantes
    Crear un sistema que permita buscar estudiantes por codigo, nombre o nota.*/
#include <iostream>
#include <string>
using namespace std;

struct Estudiante {
    string codigo;
    string nombre;
    double nota;
};

int main() {
    int n, opcion;
    cout << "Ingrese cantidad de estudiantes: ";
    cin >> n;
    Estudiante lista[n];
    for (int i = 0; i < n; i++) {
        cout << "--- Estudiante " << i + 1 << " ---" << endl;
        cout << "Codigo: ";
        cin >> lista[i].codigo;
        cout << "Nombre: ";
        cin >> lista[i].nombre;
        cout << "Nota: ";
        cin >> lista[i].nota;
    }
    cout << "Buscar por: 1. Codigo | 2. Nombre | 3. Nota: ";
    cin >> opcion;
    bool hallado = false;
    if (opcion == 1) {
        string cod;
        cout << "Ingrese codigo: ";
        cin >> cod;
        for (int i = 0; i < n; i++) {
            if (lista[i].codigo == cod) {
                cout << lista[i].codigo << " - " << lista[i].nombre << " - Nota: " << lista[i].nota << endl;
                hallado = true;
            }
        }
    } else if (opcion == 2) {
        string nom;
        cout << "Ingrese nombre: ";
        cin >> nom;
        for (int i = 0; i < n; i++) {
            if (lista[i].nombre == nom) {
                cout << lista[i].codigo << " - " << lista[i].nombre << " - Nota: " << lista[i].nota << endl;
                hallado = true;
            }
        }
    } else if (opcion == 3) {
        double notaBuscada;
        cout << "Ingrese nota: ";
        cin >> notaBuscada;
        for (int i = 0; i < n; i++) {
            if (lista[i].nota == notaBuscada) {
                cout << lista[i].codigo << " - " << lista[i].nombre << " - Nota: " << lista[i].nota << endl;
                hallado = true;
            }
        }
    }
    if (!hallado) {
        cout << "No se encontraron coincidencias." << endl;
    }
    return 0;
}
