#include <iostream>

using namespace std;

int main()
{
    float compra, venta, descuento, pago_comprador, utilidad_vendedor;
	int cant;
	cout<<"Ingrese precio de compra: ";
	cin>>compra;
	cout<<"Ingrese precio de venta: ";
	cin>>venta;
	cout<<"Ingrese cantidad de artículos: ";
	cin>>cant;
    if (cant>10) {
		descuento=venta*cant*0.02;
	} else {
		descuento=0;
    }
	pago_comprador=(venta*cant)-descuento;
	utilidad_vendedor=pago_comprador-(compra*cant);
	cout<<"El monto total a pagar por el comprador: "<<pago_comprador<<endl;
	cout<<"La utilidad del vendedor: "<<utilidad_vendedor<<endl;
    return 0;
}
