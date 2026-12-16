/* 86. Ultima aparicion
    Encontrar la ultima posicion de un elemento repetido utilizando busqueda binaria.*/
#include <iostream>
using namespace std;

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
    int izq = 0, der = n - 1, ultima = -1;
    while (izq <= der) {
        int med = izq + (der - izq) / 2;
        if (arr[med] == buscado) {
            ultima = med;
            izq = med + 1;
        } else if (arr[med] < buscado) {
            izq = med + 1;
        } else {
            der = med - 1;
        }
    }
    if (ultima != -1) {
        cout << "Ultima aparicion en indice: " << ultima << endl;
    } else {
        cout << "Elemento no encontrado." << endl;
    }
    return 0;
}
