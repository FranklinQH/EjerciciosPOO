/* 60. Union de arreglos
    Crear un tercer arreglo que contenga la union de dos arreglos sin repetir elementos.*/
#include <iostream>
using namespace std;

bool existe(int arr[], int tam, int valor) {
    for (int i = 0; i < tam; i++) {
        if (arr[i] == valor) {
            return true;
        }
    }
    return false;
}

int main() {
    int n1, n2;
    cout << "Ingrese tamano del primer arreglo: ";
    cin >> n1;
    int a[n1];
    for (int i = 0; i < n1; i++) {
        cout << "A[" << i << "]: ";
        cin >> a[i];
    }
    cout << "Ingrese tamano del segundo arreglo: ";
    cin >> n2;
    int b[n2];
    for (int i = 0; i < n2; i++) {
        cout << "B[" << i << "]: ";
        cin >> b[i];
    }
    int unionArr[n1 + n2];
    int k = 0;
    for (int i = 0; i < n1; i++) {
        if (!existe(unionArr, k, a[i])) {
            unionArr[k++] = a[i];
        }
    }
    for (int i = 0; i < n2; i++) {
        if (!existe(unionArr, k, b[i])) {
            unionArr[k++] = b[i];
        }
    }
    cout << "Union sin repetidos: ";
    for (int i = 0; i < k; i++) {
        cout << unionArr[i] << " ";
    }
    cout << endl;
    return 0;
}
