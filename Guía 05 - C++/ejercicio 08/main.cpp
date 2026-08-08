#include <iostream>
using namespace std;

long long factorial(int n);
double division(long long a, long long b);
long long combinatorio(int n, int r);

int main() {
    int n, r;
    long long resultado;
    cout << "Ingrese n: ";
    cin >> n;
    cout << "Ingrese r: ";
    cin >> r;
    resultado = combinatorio(n, r);
    cout << "El numero combinatorio es: " << resultado << endl;
    return 0;
}
long long factorial(int n) {
    long long f = 1;
    for (int i = 1; i <= n; i++) {
        f *= i;
    }
    return f;
}
double division(long long a, long long b) {
    return (double)a / b;
}
long long combinatorio(int n, int r) {
    long long numerador = factorial(n);
    long long denominador = factorial(r) * factorial(n - r);
    return division(numerador, denominador);
}
