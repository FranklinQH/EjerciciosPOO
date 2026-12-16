/* 78. Comparacion de algoritmos
    Ordenar el mismo arreglo utilizando Bubble Sort, Selection Sort e Insertion Sort y comparar el numero de comparaciones.*/
#include <iostream>
using namespace std;

int bubbleSortComp(int arr[], int n) {
    int comp = 0;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            comp++;
            if (arr[j] > arr[j + 1]) {
                int aux = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = aux;
            }
        }
    }
    return comp;
}

int selectionSortComp(int arr[], int n) {
    int comp = 0;
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++) {
            comp++;
            if (arr[j] < arr[minIdx]) {
                minIdx = j;
            }
        }
        int aux = arr[i];
        arr[i] = arr[minIdx];
        arr[minIdx] = aux;
    }
    return comp;
}

int insertionSortComp(int arr[], int n) {
    int comp = 0;
    for (int i = 1; i < n; i++) {
        int clave = arr[i];
        int j = i - 1;
        while (j >= 0) {
            comp++;
            if (arr[j] > clave) {
                arr[j + 1] = arr[j];
                j--;
            } else {
                break;
            }
        }
        arr[j + 1] = clave;
    }
    return comp;
}

int main() {
    int n;
    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;
    int orig[n], a1[n], a2[n], a3[n];
    for (int i = 0; i < n; i++) {
        cout << "Elemento [" << i << "]: ";
        cin >> orig[i];
        a1[i] = a2[i] = a3[i] = orig[i];
    }
    cout << "Comparaciones Bubble Sort: " << bubbleSortComp(a1, n) << endl;
    cout << "Comparaciones Selection Sort: " << selectionSortComp(a2, n) << endl;
    cout << "Comparaciones Insertion Sort: " << insertionSortComp(a3, n) << endl;
    return 0;
}
