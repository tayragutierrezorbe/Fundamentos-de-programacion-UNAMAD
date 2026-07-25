#include <iostream>

using namespace std;

int main()
{
    double sb, descuentos, sn, quincena, finMes;
	cout<<"Ingrese el sueldo bruto: ";
	cin>>sb;
	descuentos=0.12*sb;
	sn=sb-descuentos;
	quincena=0.4*sn;
	finMes=sn-quincena;
	cout<<"El descuento es: "<<descuentos;cout<<endl;
	cout<<"El sueldo neto es: "<<sn;cout<<endl;
	cout<<"El monto a cobrar en la quincena es: "<<quincena;cout<<endl;
	cout<<"El monto a cobrar el fin de mes es: "<<finMes;
    return 0;
}
