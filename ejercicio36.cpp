/* 36. Numeros perfectos
    Determinar si un numero es perfecto, es decir, si la suma de sus divisores propios es igual al numero.*/
#include <iostream>
using namespace std;

int main() {
    int num, sumaDivisores = 0;
    cout << "Ingrese un numero entero positivo: ";
    cin >> num;
    for (int i = 1; i <= num / 2; i++) {
        if (num % i == 0) {
            sumaDivisores += i;
        }
    }
    if (sumaDivisores == num && num > 0) {
        cout << num << " es un numero perfecto." << endl;
    } else {
        cout << num << " no es un numero perfecto." << endl;
    }
    return 0;
}
