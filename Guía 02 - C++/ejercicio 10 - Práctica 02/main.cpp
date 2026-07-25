#include <iostream>

using namespace std;

int main()
{
    float consumo, descuento, nuevoC, impuesto, importe;
	cout<<"Ingrese el monto de consumo: ";
	cin>>consumo;
	if (consumo<=100) {
		descuento=consumo*0.10;
	}
	else {
		descuento=consumo*0.20;
	}
	nuevoC=consumo-descuento;
	impuesto=nuevoC*0.19;
	importe=nuevoC+impuesto;
	cout<<"El descuento es de: "<<descuento<<endl;
	cout<<"El impuesto es de: "<<impuesto<<endl;
	cout<<"El importe a pagar es de: "<<importe<<endl;
    return 0;
}
