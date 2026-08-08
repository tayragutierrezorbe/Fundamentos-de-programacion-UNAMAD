#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

double calcularPi();

int main() {
    double pi;
    pi = calcularPi();
    //Fixed: Muestra el número usando notación decimal fija.
    //setprecision(15): Mostrar 15 cifras después del punto decimal cuando se usa junto con fixed.
    cout << fixed << setprecision(15);
    cout << "El valor aproximado de PI es: " << pi << endl;
    return 0;
}
double calcularPi() {
    double suma = 0.0;
    double termino;
    int denominador = 1;
    int signo = 1;
    do {
        termino = 1.0 / denominador;
        suma = suma + signo * termino;

        denominador += 2;
        signo = -signo;
    } while (termino >= 1e-15);
    return 4 * suma;
}
