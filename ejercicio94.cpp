/* 94. Recorrido de arreglo
    Recorrer un arreglo utilizando aritmetica de punteros sin utilizar indices.*/
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;
    int arr[n];
    int* ptr = arr;
    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> *(ptr + i);
    }
    cout << "Elementos recorridos con puntero: ";
    for (int* p = arr; p < arr + n; p++) {
        cout << *p << " ";
    }
    cout << endl;
    return 0;
}
