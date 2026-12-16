/* 61. Registro de matriz
    Leer los valores de una matriz de M filas y N columnas.*/
#include <iostream>
using namespace std;

int main() {
    int m, n;
    cout << "Ingrese numero de filas (M): ";
    cin >> m;
    cout << "Ingrese numero de columnas (N): ";
    cin >> n;
    int mat[m][n];
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> mat[i][j];
        }
    }
    cout << "Matriz ingresada:" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << mat[i][j] << "	";
        }
        cout << endl;
    }
    return 0;
}
