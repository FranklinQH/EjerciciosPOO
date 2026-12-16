/* 92. Modificar mediante punteros
    Crear una funcion que reciba un puntero y modifique el valor de una variable.*/
#include <iostream>
using namespace std;

void duplicarValor(int* ptr) {
    *ptr = (*ptr) * 2;
}

int main() {
    int x;
    cout << "Ingrese un valor entero: ";
    cin >> x;
    duplicarValor(&x);
    cout << "Valor modificado (duplicado): " << x << endl;
    return 0;
}
