/* 55. Contar positivos y negativos
    Contar cuantos elementos son positivos, negativos y ceros.*/
#include <iostream>
using namespace std;

int main() {
    int n, pos = 0, neg = 0, ceros = 0;
    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cout << "Elemento [" << i << "]: ";
        cin >> arr[i];
        if (arr[i] > 0) {
            pos++;
        } else if (arr[i] < 0) {
            neg++;
        } else {
            ceros++;
        }
    }
    cout << "Positivos: " << pos << endl;
    cout << "Negativos: " << neg << endl;
    cout << "Ceros: " << ceros << endl;
    return 0;
}
