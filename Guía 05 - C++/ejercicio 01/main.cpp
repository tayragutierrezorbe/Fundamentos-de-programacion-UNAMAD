#include <iostream>

bool esPrimo(int);

int main() {
    int n;
    std::cout << "Ingrese un número entero: ";
    std::cin >> n;
    if (esPrimo(n)) {
        std::cout << n << " es un número primo." << std::endl;
    } else {
        std::cout << n << " no es un número primo." << std::endl;
    }
    return 0;
}
bool esPrimo(int n) {
    if (n <= 1) {
        return false;
    } else {
        for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false;
    } else {
        return true;
    }
    }
}
}
