#include <iostream>
using namespace std;

int factorial(int n);

int main() {
    int n, resultado;

    cout << "Ingrese un numero: ";
    cin >> n;

    resultado = factorial(n);

    cout << "Factorial= " << resultado << endl;

    return 0;
}
int factorial(int n) {
    int f = 1;

    for (int i = 1; i <= n; i++) {
        f = f * i;
    }

    return f;
}
