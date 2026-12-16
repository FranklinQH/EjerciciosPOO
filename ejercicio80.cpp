/* 80. Top 10
    Ordenar las calificaciones de N estudiantes y mostrar las diez mejores.*/
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Ingrese la cantidad de estudiantes N: ";
    cin >> n;
    double notas[n];
    for (int i = 0; i < n; i++) {
        cout << "Nota [" << i + 1 << "]: ";
        cin >> notas[i];
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (notas[j] < notas[j + 1]) {
                double aux = notas[j];
                notas[j] = notas[j + 1];
                notas[j + 1] = aux;
            }
        }
    }
    int limite = (n < 10) ? n : 10;
    cout << "--- Top " << limite << " mejores calificaciones ---" << endl;
    for (int i = 0; i < limite; i++) {
        cout << i + 1 << ". " << notas[i] << endl;
    }
    return 0;
}
