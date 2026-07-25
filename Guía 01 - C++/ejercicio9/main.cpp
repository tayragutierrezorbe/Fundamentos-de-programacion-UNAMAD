#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    double r, h, areaT;
    cout<<"Ingrese radio del cilindro: ";
    cin>>r;
    cout<<"Ingrese altura del cilindro: ";
    cin>>h;
    areaT=2*M_PI*r*(h+r);
    cout<<"El área total del cilindro es: "<<areaT;
    return 0;
}
