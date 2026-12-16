/* 41. Funcion de suma
    Crear una funcion que reciba dos numeros y retorne su suma.*/
#include <iostream>
using namespace std;

int sumar(int a, int b) {
    return a + b;
}

int main() {
    int a, b;
    cout << "Ingrese primer numero: ";
    cin >> a;
    cout << "Ingrese segundo numero: ";
    cin >> b;
    cout << "Suma: " << sumar(a, b) << endl;
    return 0;
}
