/* 22. Numeros pares
    Mostrar los numeros pares comprendidos entre dos valores ingresados.*/
#include <iostream>
using namespace std;

int main() {
    int inicio, fin;
    cout << "Ingrese valor inicial: ";
    cin >> inicio;
    cout << "Ingrese valor final: ";
    cin >> fin;
    if (inicio > fin) {
        int aux = inicio;
        inicio = fin;
        fin = aux;
    }
    for (int i = inicio; i <= fin; i++) {
        if (i % 2 == 0) {
            cout << i << endl;
        }
    }
    return 0;
}
