/* 58. Frecuencia de elementos
    Determinar cuantas veces aparece cada elemento del arreglo.*/
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;
    int arr[n];
    bool visitado[n];
    for (int i = 0; i < n; i++) {
        cout << "Elemento [" << i << "]: ";
        cin >> arr[i];
        visitado[i] = false;
    }
    for (int i = 0; i < n; i++) {
        if (visitado[i]) {
            continue;
        }
        int conteo = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                visitado[j] = true;
                conteo++;
            }
        }
        cout << arr[i] << " aparece " << conteo << " veces." << endl;
    }
    return 0;
}
