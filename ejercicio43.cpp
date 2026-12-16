/* 43. Funcion de numero primo
    Implementar una funcion que retorne verdadero si un numero es primo.*/
#include <iostream>
using namespace std;

bool esPrimo(int n) {
    if (n <= 1) {
        return false;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    int num;
    cout << "Ingrese un numero entero: ";
    cin >> num;
    if (esPrimo(num)) {
        cout << num << " es primo." << endl;
    } else {
        cout << num << " no es primo." << endl;
    }
    return 0;
}
