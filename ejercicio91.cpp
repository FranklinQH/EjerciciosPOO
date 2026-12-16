/* 91. Direccion de memoria
    Declarar una variable entera y mostrar su valor y direccion de memoria utilizando un puntero.*/
#include <iostream>
using namespace std;

int main() {
    int numero;
    cout << "Ingrese un numero entero: ";
    cin >> numero;
    int* ptr = &numero;
    cout << "Valor de la variable: " << *ptr << endl;
    cout << "Direccion de memoria: " << ptr << endl;
    return 0;
}
