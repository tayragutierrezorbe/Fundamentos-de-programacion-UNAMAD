#include <iostream>

using namespace std;

int main()
{
    float h, tarifa, sueldo, impuestos, sueldo_neto;
	cout<<"Ingrese horas laboradas en el mes: ";
	cin>>h;
	cout<<"Ingrese tarifa base por hora: ";
	cin>>tarifa;
	if (h<=140) {
		sueldo=tarifa*h;
	} else {
		sueldo=tarifa*h*1.5;
	}
	if (sueldo<=20000) {
		impuestos=0;
	} else if (sueldo<=40000) {
			impuestos=sueldo*0.1;
	} else {
			impuestos=(sueldo-4000)*0.15;
	}
	sueldo_neto=sueldo-impuestos;
	cout<<"El monto en impuestos es: "<<impuestos<<endl;
	cout<<"El sueldo neto es: "<<sueldo_neto<<endl;
    return 0;
}
