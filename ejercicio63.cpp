/* 63. Resta de matrices
    Restar dos matrices de las mismas dimensiones.*/
#include <iostream>
using namespace std;

int main() {
    int m, n;
    cout << "Ingrese numero de filas: ";
    cin >> m;
    cout << "Ingrese numero de columnas: ";
    cin >> n;
    int a[m][n], b[m][n], resta[m][n];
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
            resta[i][j] = a[i][j] - b[i][j];
        }
    }
    cout << "--- Matriz Resta ---" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << resta[i][j] << "	";
        }
        cout << endl;
    }
    return 0;
}
