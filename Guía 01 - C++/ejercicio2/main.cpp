#include <iostream>

using namespace std;

int main()
{
    int edad;
    double numPulsaciones;
    cout<<"Ingrese su edad: ";
    cin>>edad;
    pulsoT=(220-edad)/10;
    cout<<"El número de pulsaciones por cada 10 segundos es: "<<numPulsaciones;
    return 0;
}
