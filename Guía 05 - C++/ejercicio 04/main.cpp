#include <iostream>
using namespace std;

bool esPrimo(int);

int main() {
    int n;
    cout << "Ingrese un numero: ";
    cin >> n;
    if (esPrimo(n)) {
        cout << "El numero " << n << " es primo" << endl;
    } else {
        cout << "El numero " << n << " no es primo" << endl;
    }
    return 0;
}
bool esPrimo(int n) {
    if (n < 2) {
        return false;
    }
    for (int i = 2; i <= n / 2; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}
