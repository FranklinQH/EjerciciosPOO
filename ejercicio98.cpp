/* 98. Matriz dinamica
    Crear una matriz utilizando asignacion dinamica de memoria.*/
#include <iostream>
using namespace std;

int main() {
    int filas, cols;
    cout << "Ingrese numero de filas: ";
    cin >> filas;
    cout << "Ingrese numero de columnas: ";
    cin >> cols;
    int** mat = new int*[filas];
    for (int i = 0; i < filas; i++) {
        mat[i] = new int[cols];
    }
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < cols; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> mat[i][j];
        }
    }
    cout << "Matriz dinamica:" << endl;
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < cols; j++) {
            cout << mat[i][j] << "	";
        }
        cout << endl;
    }
    for (int i = 0; i < filas; i++) {
        delete[] mat[i];
    }
    delete[] mat;
    return 0;
}
