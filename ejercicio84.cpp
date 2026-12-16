/* 84. Busqueda binaria recursiva
    Resolver la busqueda binaria mediante recursividad.*/
#include <iostream>
using namespace std;

int busquedaBinariaRec(int arr[], int izq, int der, int buscado) {
    if (izq > der) {
        return -1;
    }
    int med = izq + (der - izq) / 2;
    if (arr[med] == buscado) {
        return med;
    }
    if (arr[med] < buscado) {
        return busquedaBinariaRec(arr, med + 1, der, buscado);
    }
    return busquedaBinariaRec(arr, izq, med - 1, buscado);
}

int main() {
    int n, buscado;
    cout << "Ingrese la cantidad de elementos (ordenados): ";
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cout << "Elemento [" << i << "]: ";
        cin >> arr[i];
    }
    cout << "Ingrese el numero a buscar: ";
    cin >> buscado;
    int pos = busquedaBinariaRec(arr, 0, n - 1, buscado);
    if (pos != -1) {
        cout << "Encontrado en la posicion: " << pos << endl;
    } else {
        cout << "No encontrado." << endl;
    }
    return 0;
}
