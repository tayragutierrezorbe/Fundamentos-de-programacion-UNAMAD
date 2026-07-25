#include <iostream>

using namespace std;

int main()
{
    double compraT, descuento;
    cout<<"Ingrese su compra total: ";
    cin>>compraT;
    descuento=compraT-(compraT/100*15);
    cout<<"Su pago final será de: "<<descuento;
    return 0;
}
