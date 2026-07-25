#include <iostream>

using namespace std;

int main()
{
    double l, b, h, areaCuadrado, areaTriangulo;
    cout<<"Ingrese lado del cuadrado: ";
    cin>>l;
    cout<<"Ingrese base del triángulo: ";
    cin>>b;
    cout<<"Ingrese altura del triángulo: ";
    cin>>h;
    areaCuadrado=l*l;
    areaTriangulo=(b*h)/2;
    cout<<"El área del cuadrado es: "<<areaCuadrado<<endl;
    cout<<"El área del triángulo es: "<<areaTriangulo;
    return 0;
}
