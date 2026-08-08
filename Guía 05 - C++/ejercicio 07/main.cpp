#include <iostream>
using namespace std;

void mostrarPares(int, int);

int main() {
    int a, b;
    cout << "Ingrese el primer numero: ";
    cin >> a;
    cout << "Ingrese el segundo numero: ";
    cin >> b;
    mostrarPares(a, b);
    return 0;
}
void mostrarPares(int a, int b) {
    int contador = 0;
    cout << "Numeros pares entre " << a << " y " << b << ":" << endl;
    for (int i = a; i <= b; i++) {
        if (i % 2 == 0) {
            cout << i << " ";
            contador++;
        }
    }
    cout << "\nCantidad de numeros pares: " << contador << endl;
}
