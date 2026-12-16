/* 30. Adivina el numero
    Crear un juego donde el usuario deba adivinar un numero secreto, recibiendo pistas de mayor o menor.*/
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int secreto = rand() % 100 + 1;
    int intento, intentos = 0;
    cout << "Adivina el numero secreto entre 1 y 100" << endl;
    do {
        cout << "Ingrese su intento: ";
        cin >> intento;
        intentos++;
        if (intento < secreto) {
            cout << "El numero secreto es MAYOR." << endl;
        } else if (intento > secreto) {
            cout << "El numero secreto es MENOR." << endl;
        } else {
            cout << "Correcto! Lo adivinaste en " << intentos << " intentos." << endl;
        }
    } while (intento != secreto);
    return 0;
}
