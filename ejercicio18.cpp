/* 18. Descuento de compras
    Calcular el descuento de una compra segun el importe: 5%, 10% o 15%.*/
#include <iostream>
using namespace std;

int main() {
    double compra, descuento = 0;
    cout << "Ingrese el monto de la compra: ";
    cin >> compra;
    if (compra >= 500) {
        descuento = compra * 15 / 100;
    } else if (compra >= 200) {
        descuento = compra * 10 / 100;
    } else if (compra >= 100) {
        descuento = compra * 5 / 100;
    }
    cout << "Descuento aplicado: " << descuento << endl;
    cout << "Total a pagar: " << compra - descuento << endl;
    return 0;
}
