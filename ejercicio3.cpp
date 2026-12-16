/* 03. Division y modulo
    Solicitar dos numeros enteros y mostrar el cociente y residuo de la division.*/
#include <iostream>
using namespace std;

int main() {
    int dividendo, divisor;
    cout << "Ingrese dividendo: ";
    cin >> dividendo;
    cout << "Ingrese divisor: ";
    cin >> divisor;
    if (divisor != 0) {
        cout << "Cociente: " << dividendo / divisor << endl;
        cout << "Residuo: " << dividendo % divisor << endl;
    } else {
        cout << "Error: El divisor no puede ser cero." << endl;
    }
    return 0;
}
