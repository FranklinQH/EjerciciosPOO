/* 83. Busqueda binaria
    Implementar busqueda binaria sobre un arreglo ordenado.*/
#include <iostream>
using namespace std;

int main() {
    int n, buscado;
    cout << "Ingrese la cantidad de elementos (ordenados ascendentemente): ";
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cout << "Elemento [" << i << "]: ";
        cin >> arr[i];
    }
    cout << "Ingrese el numero a buscar: ";
    cin >> buscado;
    int izq = 0, der = n - 1, pos = -1;
    while (izq <= der) {
        int med = izq + (der - izq) / 2;
        if (arr[med] == buscado) {
            pos = med;
            break;
        } else if (arr[med] < buscado) {
            izq = med + 1;
        } else {
            der = med - 1;
        }
    }
    if (pos != -1) {
        cout << "Numero encontrado en la posicion: " << pos << endl;
    } else {
        cout << "Numero no encontrado." << endl;
    }
    return 0;
}
