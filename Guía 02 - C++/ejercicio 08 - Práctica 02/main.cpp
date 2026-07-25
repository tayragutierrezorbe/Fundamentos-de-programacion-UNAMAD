#include <iostream>

using namespace std;

int main()
{
    float sAnterior, montoT, sActual;
	char tipoM;
	cout<<"Ingrese sueldo anterior: ";
	cin>>sAnterior;
	cout<<"Ingrese tipo de movimiento (D o R): ";
	cin>>tipoM;
	cout<<"Ingrese monto de transacción: ";
	cin>>montoT;
	if (tipoM=='D') {
		sActual=sAnterior+montoT;
		cout<<"El sueldo actual es de: "<<sActual<<endl;
	}
	else if (tipoM=='R') {
			sActual=sAnterior-montoT;
			cout<<"El sueldo actual es de: "<<sActual<<endl;
		}
		else {
			cout<<"Error: movimiento no válido"<<endl;
		}
    return 0;
}
