/* 24. Suma acumulada
    Calcular la suma de los primeros N numeros naturales.*/
#include <iostream>
using namespace std;

int main() {
    int n, suma = 0;
    cout << "Ingrese el valor de N: ";
    cin >> n;
    for (int i = 1; i <= n; i++) {
        suma += i;
    }
    cout << "Suma de los primeros " << n << " naturales: " << suma << endl;
    return 0;
}
