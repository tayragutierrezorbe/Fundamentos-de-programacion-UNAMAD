#include <iostream>

using namespace std;

int main()
{
    char tipoC, formaP;
	float Mcompra, recargo, descuento, montoDR, totalP;
	cout<<"Cliente afiliado (A) o cliente general (G): ";
	cin>>tipoC;
	cout<<"Pago al contado (C) o a plazos (P): ";
	cin>>formaP;
	cout<<"ingrese el monto de compra: ";
	cin>>Mcompra;
	if (tipoC=='G') {
		if (formaP=='C') {
			descuento=0.15;
			recargo=0;
			montoDR=Mcompra*descuento;
			cout<<"El monto de descuento es: "<<montoDR<<endl;
		}
		else {
			descuento=0;
			recargo=0.10;
			montoDR=Mcompra*recargo;
			cout<<"El monto de recargo es: "<<montoDR<<endl;
		}
	}
	else if (formaP=='C') {
			descuento=0.20;
			recargo=0;
			montoDR=Mcompra*descuento;
			cout<<"El monto de descuento es: "<<montoDR<<endl;
	}
		else {
			descuento=0;
			recargo=0.05;
			montoDR=Mcompra*recargo;
			cout<<"El monto de recargo es: "<<montoDR<<endl;
		}
	totalP=Mcompra-(Mcompra*descuento)+(Mcompra*recargo);
	cout<<"El pago total es de: "<<totalP<<endl;
    return 0;
}
