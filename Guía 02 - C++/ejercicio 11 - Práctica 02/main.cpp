#include <iostream>

using namespace std;

int main()
{
    float consumo, descuento, nuevoC, impuesto, importeT;
	cout<<"Ingrese el monto de consumo: ";
	cin>>consumo;
	if (consumo<=100) {
		descuento=consumo*0.10;
	}
	else if (consumo<=200) {
		descuento=consumo*0.20;
	}
	else {
        descuento=consumo*0.30;
	}
	nuevoC=consumo-descuento;
	impuesto=nuevoC*0.19;
	importeT=nuevoC+impuesto;
	cout<<"El descuento es de: "<<descuento<<endl;
	cout<<"El impuesto es de: "<<impuesto<<endl;
	cout<<"El importe a pagar es de: "<<importeT<<endl;

    return 0;
}
