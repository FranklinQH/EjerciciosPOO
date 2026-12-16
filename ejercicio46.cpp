/* 46. Suma recursiva
    Calcular la suma de los primeros N numeros naturales mediante recursividad.*/
#include <iostream>
using namespace std;

int sumaNaturales(int n) {
    if (n <= 0) {
        return 0;
    }
    return n + sumaNaturales(n - 1);
}

int main() {
    int n;
    cout << "Ingrese el valor de N: ";
    cin >> n;
    cout << "Suma acumulada: " << sumaNaturales(n) << endl;
    return 0;
}
