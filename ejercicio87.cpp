/* 87. Insertar ordenadamente
    Insertar un nuevo elemento en un arreglo manteniendo el orden ascendente.*/
#include <iostream>
using namespace std;

int main() {
    int n, nuevo;
    cout << "Ingrese la cantidad actual de elementos: ";
    cin >> n;
    int arr[n + 1];
    for (int i = 0; i < n; i++) {
        cout << "Elemento [" << i << "]: ";
        cin >> arr[i];
    }
    cout << "Ingrese el nuevo elemento a insertar: ";
    cin >> nuevo;
    int i = n - 1;
    while (i >= 0 && arr[i] > nuevo) {
        arr[i + 1] = arr[i];
        i--;
    }
    arr[i + 1] = nuevo;
    n++;
    cout << "Arreglo actualizado: ";
    for (int j = 0; j < n; j++) {
        cout << arr[j] << " ";
    }
    cout << endl;
    return 0;
}
