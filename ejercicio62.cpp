/* 62. Suma de matrices
    Sumar dos matrices de las mismas dimensiones.*/
#include <iostream>
using namespace std;

int main() {
    int m, n;
    cout << "Ingrese numero de filas: ";
    cin >> m;
    cout << "Ingrese numero de columnas: ";
    cin >> n;
    int a[m][n], b[m][n], suma[m][n];
    cout << "--- Matriz A ---" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << "A[" << i << "][" << j << "]: ";
            cin >> a[i][j];
        }
    }
    cout << "--- Matriz B ---" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << "B[" << i << "][" << j << "]: ";
            cin >> b[i][j];
            suma[i][j] = a[i][j] + b[i][j];
        }
    }
    cout << "--- Matriz Suma ---" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << suma[i][j] << "	";
        }
        cout << endl;
    }
    return 0;
}
