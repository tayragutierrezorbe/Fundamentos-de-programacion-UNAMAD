#include <iostream>

using namespace std;

int main()
{
    int dia, mes, anio, dias_2, num_dia;
	cout<<"Ingrese día: ";
	cin>>dia;
	cout<<"Ingrese mes: ";
	cin>>mes;
	cout<<"Ingrese año: ";
	cin>>anio;
	if ((anio%4==0 && anio%100!=0) || (anio%400==0)) {
		dias_2=29;
	} else {
		dias_2=28;
	}
	switch (mes) {
		case 1:
			num_dia=dia; break;
		case 2:
			num_dia=31+dia; break;
		case 3:
			num_dia=31+dias_2+dia; break;
		case 4:
			num_dia=31+dias_2+31+dia; break;
		case 5:
			num_dia=31+dias_2+31+30+dia; break;
		case 6:
			num_dia=31+dias_2+31+30+31+dia; break;
		case 7:
			num_dia=31+dias_2+31+30+31+30+dia; break;
		case 8:
			num_dia=31+dias_2+31+30+31+30+31+dia; break;
		case 9:
			num_dia=31+dias_2+31+30+31+30+31+31+dia; break;
		case 10:
			num_dia=31+dias_2+31+30+31+30+31+31+30+dia; break;
		case 11:
			num_dia=31+dias_2+31+30+31+30+31+31+30+31+dia; break;
		case 12:
			num_dia=31+dias_2+31+30+31+30+31+31+30+31+30+dia; break;
		default:
			cout<<"Error"; break;
	}
	cout<<"El número de días es: "<<num_dia<<endl;
    return 0;
}
