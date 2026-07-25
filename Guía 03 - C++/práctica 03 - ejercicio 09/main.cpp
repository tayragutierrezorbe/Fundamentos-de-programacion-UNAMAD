#include <iostream>

using namespace std;

int main()
{
    int dia, mes, anio;
	int dias_2, num_dia, dias_anio, dias_restantes;
	cout<<"Ingrese día: ";
	cin>>dia;
	cout<<"Ingrese mes: ";
	cin>>mes;
	cout<<"Ingrese año: ";
	cin>>anio;
	if ((anio%4==0 && anio%100!=0) || (anio%400==0)) {
		dias_2=29;
		dias_anio=366;
	} else {
		dias_2=28;
		dias_anio=365;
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
	dias_restantes=dias_anio-num_dia;
	cout<<"Falta "<<dias_restantes<<" días para acabar el año."<<endl;
    return 0;
}
