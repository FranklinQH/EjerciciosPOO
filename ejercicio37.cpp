/* 37. Numeros amigos
    Determinar si dos numeros son amigos mediante la suma de sus divisores propios.*/
#include <iostream>
using namespace std;

int sumaDivisoresPropios(int n) {
    int suma = 0;
    for (int i = 1; i <= n / 2; i++) {
        if (n % i == 0) {
            suma += i;
        }
    }
    return suma;
}

int main() {
    int a, b;
    cout << "Ingrese primer numero: ";
    cin >> a;
    cout << "Ingrese segundo numero: ";
    cin >> b;
    if (sumaDivisoresPropios(a) == b && sumaDivisoresPropios(b) == a && a != b) {
        cout << a << " y " << b << " son numeros amigos." << endl;
    } else {
        cout << a << " y " << b << " no son numeros amigos." << endl;
    }
    return 0;
}
