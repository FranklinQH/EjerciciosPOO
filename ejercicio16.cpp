/* 16. Clasificacion de notas
    Clasificar una nota entre desaprobado, regular, bueno y excelente.*/
#include <iostream>
using namespace std;

int main() {
    int nota;
    cout << "Ingrese la nota (0 - 20): ";
    cin >> nota;
    if (nota < 0 || nota > 20) {
        cout << "Nota fuera de rango." << endl;
    } else if (nota <= 10) {
        cout << "Desaprobado" << endl;
    } else if (nota <= 13) {
        cout << "Regular" << endl;
    } else if (nota <= 17) {
        cout << "Bueno" << endl;
    } else {
        cout << "Excelente" << endl;
    }
    return 0;
}
