/* 93. Intercambio con punteros
    Intercambiar dos numeros utilizando punteros.*/
#include <iostream>
using namespace std;

void intercambiar(int* a, int* b) {
    int aux = *a;
    *a = *b;
    *b = aux;
}

int main() {
    int x, y;
    cout << "Ingrese valor A: ";
    cin >> x;
    cout << "Ingrese valor B: ";
    cin >> y;
    intercambiar(&x, &y);
    cout << "Nuevo valor A: " << x << endl;
    cout << "Nuevo valor B: " << y << endl;
    return 0;
}
