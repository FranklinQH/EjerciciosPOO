/* 81. Busqueda secuencial
    Buscar un numero dentro de un arreglo utilizando busqueda lineal.*/
#include <iostream>
using namespace std;

int main() {
    int n, buscado, pos = -1;
    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cout << "Elemento [" << i << "]: ";
        cin >> arr[i];
    }
    cout << "Ingrese el numero a buscar: ";
    cin >> buscado;
    for (int i = 0; i < n; i++) {
        if (arr[i] == buscado) {
            pos = i;
            break;
        }
    }
    if (pos != -1) {
        cout << "Numero encontrado en la posicion: " << pos << endl;
    } else {
        cout << "Numero no encontrado en el arreglo." << endl;
    }
    return 0;
}
