/* 19. Tipo de triangulo
    Determinar si un triangulo es equilatero, isosceles o escaleno. Validar previamente sus lados.*/
#include <iostream>
using namespace std;

int main() {
    double a, b, c;
    cout << "Ingrese lado A: ";
    cin >> a;
    cout << "Ingrese lado B: ";
    cin >> b;
    cout << "Ingrese lado C: ";
    cin >> c;
    if (a + b > c && a + c > b && b + c > a) {
        if (a == b && b == c) {
            cout << "Triangulo Equilatero." << endl;
        } else if (a == b || a == c || b == c) {
            cout << "Triangulo Isosceles." << endl;
        } else {
            cout << "Triangulo Escaleno." << endl;
        }
    } else {
        cout << "Los lados no forman un triangulo valido." << endl;
    }
    return 0;
}
