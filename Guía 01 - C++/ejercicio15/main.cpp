#include <iostream>

using namespace std;

int main()
{
    int n, suma;
    cout<<"Ingrese último número natural positivo: ";
    cin>>n;
    suma=(n*(n+1)*(2*n+1))/6;
    cout<<"La suma de los cuadrados de dichos números es: "<<suma;
    return 0;
}
