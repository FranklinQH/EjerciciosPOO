/* 14. Mayor de tres numeros
    Leer tres numeros y determinar el mayor sin utilizar funciones matematicas.*/
#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cout << "Ingrese primer numero: ";
    cin >> a;
    cout << "Ingrese segundo numero: ";
    cin >> b;
    cout << "Ingrese tercer numero: ";
    cin >> c;
    int mayor = a;
    if (b > mayor) {
        mayor = b;
    }
    if (c > mayor) {
        mayor = c;
    }
    cout << "El mayor es: " << mayor << endl;
    return 0;
}
