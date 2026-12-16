/* 45. Fibonacci recursivo
    Calcular el termino N de Fibonacci utilizando recursividad.*/
#include <iostream>
using namespace std;

int fibonacci(int n) {
    if (n <= 1) {
        return n;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int n;
    cout << "Ingrese la posicion N (iniciando en 0): ";
    cin >> n;
    if (n < 0) {
        cout << "Posicion invalida." << endl;
    } else {
        cout << "Termino Fibonacci: " << fibonacci(n) << endl;
    }
    return 0;
}
