/* 65. Transpuesta
    Calcular la matriz transpuesta.*/
#include <iostream>
using namespace std;

int main() {
    int m, n;
    cout << "Ingrese numero de filas: ";
    cin >> m;
    cout << "Ingrese numero de columnas: ";
    cin >> n;
    int mat[m][n], trans[n][m];
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> mat[i][j];
            trans[j][i] = mat[i][j];
        }
    }
    cout << "Matriz transpuesta:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << trans[i][j] << "	";
        }
        cout << endl;
    }
    return 0;
}
