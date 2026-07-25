#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    double c1, c2, h;
    cout<<"Ingrese cateto 1: ";
    cin>>c1;
    cout<<"Ingrese cateto 2: ";
    cin>>c2;
    h=sqrt(c1*c1+c2*c2);
    cout<<"La longitud de la hipotenusa es: "<<h;
    return 0;
}
