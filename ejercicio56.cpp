/* 56. Invertir arreglo
    Invertir los elementos de un arreglo sin utilizar otro arreglo auxiliar.*/
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cout << "Elemento [" << i << "]: ";
        cin >> arr[i];
    }
    for (int i = 0; i < n / 2; i++) {
        int aux = arr[i];
        arr[i] = arr[n - 1 - i];
        arr[n - 1 - i] = aux;
    }
    cout << "Arreglo invertido: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}
