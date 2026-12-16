/* 47. Potencia recursiva
    Calcular la potencia de un numero utilizando recursividad.*/
#include <iostream>
using namespace std;

long long potencia(int base, int exp) {
    if (exp == 0) {
        return 1;
    }
    return base * potencia(base, exp - 1);
}

int main() {
    int base, exp;
    cout << "Ingrese la base: ";
    cin >> base;
    cout << "Ingrese el exponente (entero no negativo): ";
    cin >> exp;
    if (exp < 0) {
        cout << "Exponente no soportado." << endl;
    } else {
        cout << "Resultado: " << potencia(base, exp) << endl;
    }
    return 0;
}
