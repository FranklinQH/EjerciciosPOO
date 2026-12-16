/* 52. Suma de elementos
    Calcular la suma de todos los elementos de un arreglo.*/
#include <iostream>
using namespace std;

int main() {
    int n, suma = 0;
    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cout << "Elemento [" << i << "]: ";
        cin >> arr[i];
        suma += arr[i];
    }
    cout << "Suma total: " << suma << endl;
    return 0;
}
