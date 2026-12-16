/* 20. Cajero automatico
    Simular un retiro de dinero validando saldo disponible y monto solicitado.*/
#include <iostream>
using namespace std;

int main() {
    double saldo = 1000, retiro;
    cout << "Saldo actual: " << saldo << endl;
    cout << "Ingrese monto a retirar: ";
    cin >> retiro;
    if (retiro <= 0) {
        cout << "Monto invalido." << endl;
    } else if (retiro > saldo) {
        cout << "Saldo insuficiente." << endl;
    } else {
        saldo -= retiro;
        cout << "Retiro exitoso. Nuevo saldo: " << saldo << endl;
    }
    return 0;
}
