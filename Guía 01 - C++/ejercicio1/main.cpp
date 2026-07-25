#include <iostream>

using namespace std;

int main()
{
    int dividendo, cociente, residuo;
    cout<<"Ingrese el valor del dividendo: ";
    cin>>dividendo;
    cociente=dividendo/2;
    residuo=dividendo-(2*cociente);
    cout<<"El residuo de la división es: "<<residuo;
    return 0;
}
