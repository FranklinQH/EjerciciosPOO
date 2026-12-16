/* 13. Mayor de dos numeros
    Leer dos numeros y determinar cual es el mayor.*/
#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Ingrese primer numero: ";
    cin >> a;
    cout << "Ingrese segundo numero: ";
    cin >> b;
    if (a > b) {
        cout << "El mayor es: " << a << endl;
    } else if (b > a) {
        cout << "El mayor es: " << b << endl;
    } else {
        cout << "Ambos numeros son iguales." << endl;
    }
    return 0;
}
