#include <iostream>

using namespace std;

int main()
{
    float lado, area;
    cout<<"Ingrese lado del cuadrado: ";
    cin>>lado;
    area=lado*lado;
    cout<<"El área del cuadrado es: "<<area<<endl;
    (area<100)? cout<<"CUADRADO PEQUEÑO":cout<<"CUADRADO GRANDE";
    return 0;
}
