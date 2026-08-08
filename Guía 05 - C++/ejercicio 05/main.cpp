#include <iostream>
using namespace std;

bool esPrimo(int);
bool esSophieGermain(int);

int main() {
    int p;
    cout << "Ingrese un numero entero positivo: ";
    cin >> p;
    if (esSophieGermain(p)) {
        cout << p << " es un primo de Sophie Germain." << endl;
    } else {
        cout << p << " no es un primo de Sophie Germain." << endl;
    }
    cout << "\nPrimos de Sophie Germain menores de 100:" << endl;
    for (int i = 2; i < 100; i++) {
        if (esSophieGermain(i)) {
            cout << i << " ";
        }
    }
    cout << endl;
    return 0;
}
bool esPrimo(int n) {
    if (n < 2) {
        return false;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}
bool esSophieGermain(int p) {
    return esPrimo(p) && esPrimo(2 * p + 1);
}
