#include <iostream>
using namespace std;

bool esPrimo(int);
bool sonGemelos(int, int);

int main() {
    int n;
    cout << "Ingrese un numero: ";
    cin >> n;
    if (sonGemelos(n, n + 2)) {
        cout << n << " y " << n + 2
             << " son primos gemelos." << endl;
    } else {
        cout << n << " y " << n + 2
             << " no son primos gemelos." << endl;
    }
    cout << "\nParejas de primos gemelos menores de 100:" << endl;
    for (int i = 2; i < 100; i++) {
        if (sonGemelos(i, i + 2)) {
            cout << "(" << i << ", " << i + 2 << ")" << endl;
        }
    }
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
bool sonGemelos(int a, int b) {
    return esPrimo(a) && esPrimo(b) && (b - a == 2);
}
