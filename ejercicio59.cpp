/* 59. Rotacion de elementos
    Rotar los elementos de un arreglo K posiciones hacia la derecha.*/
#include <iostream>
using namespace std;

int main() {
    int n, k;
    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cout << "Elemento [" << i << "]: ";
        cin >> arr[i];
    }
    cout << "Ingrese posiciones a rotar (K): ";
    cin >> k;
    k = k % n;
    for (int r = 0; r < k; r++) {
        int ultimo = arr[n - 1];
        for (int i = n - 1; i > 0; i--) {
            arr[i] = arr[i - 1];
        }
        arr[0] = ultimo;
    }
    cout << "Arreglo rotado: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}
