/* 27. Numero invertido
    Invertir el orden de los digitos de un numero.*/
#include <iostream>
using namespace std;

int main() {
    int num, invertido = 0;
    cout << "Ingrese un numero entero: ";
    cin >> num;
    int temp = num;
    while (temp != 0) {
        invertido = invertido * 10 + (temp % 10);
        temp /= 10;
    }
    cout << "Numero invertido: " << invertido << endl;
    return 0;
}
