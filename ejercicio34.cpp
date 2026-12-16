/* 34. Primos gemelos
    Encontrar parejas de numeros primos cuya diferencia sea 2.*/
#include <iostream>
using namespace std;

bool esPrimo(int n) {
    if (n <= 1) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    int limite;
    cout << "Ingrese el limite superior: ";
    cin >> limite;
    for (int i = 2; i + 2 <= limite; i++) {
        if (esPrimo(i) && esPrimo(i + 2)) {
            cout << "(" << i << ", " << i + 2 << ")" << endl;
        }
    }
    return 0;
}
