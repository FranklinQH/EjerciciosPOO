/* 95. Suma mediante punteros
    Calcular la suma de los elementos de un arreglo utilizando punteros.*/
#include <iostream>
using namespace std;

int main() {
    int n, suma = 0;
    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> *(arr + i);
    }
    int* ptr = arr;
    for (int i = 0; i < n; i++) {
        suma += *(ptr + i);
    }
    cout << "Suma total: " << suma << endl;
    return 0;
}
