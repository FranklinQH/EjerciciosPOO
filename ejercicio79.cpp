/* 79. Ordenamiento de registros
    Ordenar una lista de estudiantes por apellido, nota y codigo.*/
#include <iostream>
#include <string>
using namespace std;

struct Estudiante {
    string codigo;
    string apellido;
    double nota;
};

int main() {
    int n;
    cout << "Ingrese cantidad de estudiantes: ";
    cin >> n;
    Estudiante lista[n];
    for (int i = 0; i < n; i++) {
        cout << "--- Estudiante " << i + 1 << " ---" << endl;
        cout << "Codigo: ";
        cin >> lista[i].codigo;
        cout << "Apellido: ";
        cin >> lista[i].apellido;
        cout << "Nota: ";
        cin >> lista[i].nota;
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            bool intercambiar = false;
            if (lista[j].apellido > lista[j + 1].apellido) {
                intercambiar = true;
            } else if (lista[j].apellido == lista[j + 1].apellido) {
                if (lista[j].nota < lista[j + 1].nota) {
                    intercambiar = true;
                } else if (lista[j].nota == lista[j + 1].nota && lista[j].codigo > lista[j + 1].codigo) {
                    intercambiar = true;
                }
            }
            if (intercambiar) {
                Estudiante aux = lista[j];
                lista[j] = lista[j + 1];
                lista[j + 1] = aux;
            }
        }
    }
    cout << "--- Lista Ordenada ---" << endl;
    for (int i = 0; i < n; i++) {
        cout << lista[i].apellido << " | Nota: " << lista[i].nota << " | Cod: " << lista[i].codigo << endl;
    }
    return 0;
}
