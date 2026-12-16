/* 53. Promedio del arreglo
    Calcular el promedio de los valores almacenados.*/
#include <iostream>
using namespace std;

int main() {
    int n;
    double suma = 0;
    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;
    double arr[n];
    for (int i = 0; i < n; i++) {
        cout << "Elemento [" << i << "]: ";
        cin >> arr[i];
        suma += arr[i];
    }
    if (n > 0) {
        cout << "Promedio: " << suma / n << endl;
    } else {
        cout << "El arreglo esta vacio." << endl;
    }
    return 0;
}
