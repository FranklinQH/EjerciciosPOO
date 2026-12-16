/* 02. Operaciones basicas
    Solicitar dos numeros y mostrar suma, resta, multiplicacion y division.*/
#include <iostream>
using namespace std;

int main() {
    double a, b;
    cout << "Ingrese primer numero: ";
    cin >> a;
    cout << "Ingrese segundo numero: ";
    cin >> b;
    cout << "Suma: " << a + b << endl;
    cout << "Resta: " << a - b << endl;
    cout << "Multiplicacion: " << a * b << endl;
    if (b != 0) {
        cout << "Division: " << a / b << endl;
    } else {
        cout << "Division: No se puede dividir entre cero" << endl;
    }
    return 0;
}
