/* 32. Primos en un intervalo
    Mostrar todos los numeros primos entre dos valores.*/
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
    for (int n = inicio; n <= fin; n++) {
        if (n <= 1) continue;
        bool esPrimo = true;
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                esPrimo = false;
                break;
            }
        }
        if (esPrimo) {
            cout << n << " ";
        }
    }
    cout << endl;
    return 0;
}
