/* 17. Calculadora
    Implementar una calculadora utilizando switch para seleccionar la operacion.*/
#include <iostream>
using namespace std;

int main() {
    double a, b;
    char op;
    cout << "Ingrese primer numero: ";
    cin >> a;
    cout << "Ingrese operador (+, -, *, /): ";
    cin >> op;
    cout << "Ingrese segundo numero: ";
    cin >> b;
    switch (op) {
        case '+':
            cout << "Resultado: " << a + b << endl;
            break;
        case '-':
            cout << "Resultado: " << a - b << endl;
            break;
        case '*':
            cout << "Resultado: " << a * b << endl;
            break;
        case '/':
            if (b != 0) {
                cout << "Resultado: " << a / b << endl;
            } else {
                cout << "Error: Division entre cero." << endl;
            }
            break;
        default:
            cout << "Operador no valido." << endl;
            break;
    }
    return 0;
}
