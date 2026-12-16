/* 75. Shell Sort
    Implementar el algoritmo Shell Sort.*/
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
    for (int salto = n / 2; salto > 0; salto /= 2) {
        for (int i = salto; i < n; i++) {
            int temp = arr[i];
            int j;
            for (j = i; j >= salto && arr[j - salto] > temp; j -= salto) {
                arr[j] = arr[j - salto];
            }
            arr[j] = temp;
        }
    }
    cout << "Arreglo ordenado: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}
