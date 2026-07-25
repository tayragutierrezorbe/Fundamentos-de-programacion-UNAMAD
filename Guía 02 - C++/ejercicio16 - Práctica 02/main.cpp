#include <iostream>

using namespace std;

int main()
{
    float monto, IGV, monto_total, descuento, pago_final;
	cout<<"Ingrese monto a pagar por la compra de varios productos: ";
	cin>>monto;
	IGV=monto*0.18;
	monto_total=monto+IGV;
	if (monto_total>500) {
		descuento=monto_total*0.02;
	} else {
		descuento=monto_total*0.08;
	}
	pago_final=monto_total-descuento;
	cout<<"El pago final del cliente: "<<pago_final<<endl;
    return 0;
}
