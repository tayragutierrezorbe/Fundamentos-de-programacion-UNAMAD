#include <iostream>
#include <cmath>
using namespace std;

double raizNewton(double);

int main() {
    double n, resultado;
    cout << "Ingrese un numero positivo: ";
    cin >> n;
    resultado = raizNewton(n);
    cout << "La raiz cuadrada = " << resultado << endl;
    return 0;
}
double raizNewton(double n) {
    double x = n;
    double anterior;
    if (n == 0) {
        return 0;
    }
    do {
        anterior = x;
        x = (x + n / x) / 2;
    } while (fabs(x - anterior) > 0.0000000001);
    return x;
}
