/* 51. Registro de elementos
    Leer N numeros enteros y almacenarlos en un arreglo.*/
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Ingrese la cantidad de elementos N: ";
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cout << "Elemento [" << i << "]: ";
        cin >> arr[i];
    }
    cout << "Elementos registrados: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}
