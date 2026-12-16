/* 07. Intercambio de valores
    Intercambiar los valores de dos variables utilizando una tercera variable.*/
#include <iostream>
using namespace std;

int main() {
    int a, b, aux;
    cout << "Ingrese valor A: ";
    cin >> a;
    cout << "Ingrese valor B: ";
    cin >> b;
    aux = a;
    a = b;
    b = aux;
    cout << "Nuevo valor A: " << a << endl;
    cout << "Nuevo valor B: " << b << endl;
    return 0;
}
