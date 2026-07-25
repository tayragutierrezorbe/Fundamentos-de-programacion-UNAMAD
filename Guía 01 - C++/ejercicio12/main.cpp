#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double c1, c2, h, perimetro;
    cout<<"Ingrese el cateto 1: ";
    cin>>c1;
    cout<<"Ingrese el cateto 2: ";
    cin>>c2;
    h=sqrt(c1*c1+c2*c2);
    perimetro=h+c1+c2;
    cout<<"El perímetro de un triángulo rectángulo es: "<<perimetro;
    return 0;
}
