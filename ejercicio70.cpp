/* 70. Multiplicacion de matrices
    Multiplicar dos matrices validando las dimensiones necesarias.*/
#include <iostream>
using namespace std;

int main() {
    int f1, c1, f2, c2;
    cout << "Ingrese filas de A: ";
    cin >> f1;
    cout << "Ingrese columnas de A: ";
    cin >> c1;
    cout << "Ingrese filas de B: ";
    cin >> f2;
    cout << "Ingrese columnas de B: ";
    cin >> c2;

    if (c1 != f2) {
        cout << "Error: Las columnas de A deben ser iguales a las filas de B." << endl;
        return 0;
    }

    int a[f1][c1], b[f2][c2], prod[f1][c2];
    cout << "--- Matriz A ---" << endl;
    for (int i = 0; i < f1; i++) {
        for (int j = 0; j < c1; j++) {
            cout << "A[" << i << "][" << j << "]: ";
            cin >> a[i][j];
        }
    }
    cout << "--- Matriz B ---" << endl;
    for (int i = 0; i < f2; i++) {
        for (int j = 0; j < c2; j++) {
            cout << "B[" << i << "][" << j << "]: ";
            cin >> b[i][j];
        }
    }
    for (int i = 0; i < f1; i++) {
        for (int j = 0; j < c2; j++) {
            prod[i][j] = 0;
            for (int k = 0; k < c1; k++) {
                prod[i][j] += a[i][k] * b[k][j];
            }
        }
    }
    cout << "--- Matriz Producto ---" << endl;
    for (int i = 0; i < f1; i++) {
        for (int j = 0; j < c2; j++) {
            cout << prod[i][j] << "	";
        }
        cout << endl;
    }
    return 0;
}
