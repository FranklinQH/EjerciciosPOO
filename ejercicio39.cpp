/* 39. Minimo comun multiplo
    Calcular el MCM de dos numeros utilizando el MCD.*/
#include <iostream>
#include <cmath>
using namespace std;

int calcularMCD(int a, int b) {
    a = abs(a);
    b = abs(b);
    while (b != 0) {
        int residuo = a % b;
        a = b;
        b = residuo;
    }
    return a;
}

int main() {
    int a, b;
    cout << "Ingrese primer numero: ";
    cin >> a;
    cout << "Ingrese segundo numero: ";
    cin >> b;
    if (a == 0 || b == 0) {
        cout << "MCM: 0" << endl;
    } else {
        int mcm = abs(a * b) / calcularMCD(a, b);
        cout << "MCM: " << mcm << endl;
    }
    return 0;
}
