/* 40. Numero de Armstrong
    Determinar si un numero es igual a la suma de sus digitos elevados a la cantidad de digitos que posee.*/
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int num, original, digitos = 0, suma = 0;
    cout << "Ingrese un numero entero positivo: ";
    cin >> num;
    original = num;
    int temp = num;
    while (temp > 0) {
        digitos++;
        temp /= 10;
    }
    temp = num;
    while (temp > 0) {
        int d = temp % 10;
        suma += round(pow(d, digitos));
        temp /= 10;
    }
    if (suma == original && original >= 0) {
        cout << original << " es un numero de Armstrong." << endl;
    } else {
        cout << original << " no es un numero de Armstrong." << endl;
    }
    return 0;
}
