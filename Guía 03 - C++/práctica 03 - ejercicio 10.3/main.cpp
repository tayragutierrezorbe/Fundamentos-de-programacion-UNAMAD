#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    int dia1, mes1, anio1, dia2, mes2, anio2, diferencia;
	int dias_2f1, num_dia1, anios_bisiestos1, dias_totales1;
	int dias_2f2, num_dia2, anios_bisiestos2, dias_totales2;
	cout<<"+---PRIMERA FECHA---+"<<endl;
	cout<<"Ingrese día: ";
	cin>>dia1;
	cout<<"Ingrese mes: ";
	cin>>mes1;
	cout<<"Ingrese año: ";
	cin>>anio1;
	cout<<"\n+---SEGUNDA FECHA---+"<<endl;
	cout<<"Ingrese día: ";
	cin>>dia2;
	cout<<"Ingrese mes: ";
	cin>>mes2;
	cout<<"Ingrese año: ";
	cin>>anio2;
	if ((anio1%4==0 && anio1%100!=0) || (anio1%400==0)) {
		dias_2f1=29;
    } else {
		dias_2f1=28;
    }
	switch (mes1) {
		case 1:
			num_dia1=dia1; break;
		case 2:
			num_dia1=31+dia1; break;
		case 3:
			num_dia1=31+dias_2f1+dia1; break;
		case 4:
			num_dia1=31+dias_2f1+31+dia1; break;
		case 5:
			num_dia1=31+dias_2f1+31+30+dia1; break;
		case 6:
			num_dia1=31+dias_2f1+31+30+31+dia1; break;
		case 7:
			num_dia1=31+dias_2f1+31+30+31+30+dia1; break;
		case 8:
			num_dia1=31+dias_2f1+31+30+31+30+31+dia1; break;
		case 9:
			num_dia1=31+dias_2f1+31+30+31+30+31+31+dia1; break;
		case 10:
			num_dia1=31+dias_2f1+31+30+31+30+31+31+30+dia1; break;
		case 11:
			num_dia1=31+dias_2f1+31+30+31+30+31+31+30+31+dia1; break;
		case 12:
			num_dia1=31+dias_2f1+31+30+31+30+31+31+30+31+30+dia1; break;
		default:
			cout<<"\nError en primera fecha"<<endl; break;
	}
    anios_bisiestos1=(anio1-1)/4-(anio1-1)/100+(anio1-1)/400;
	dias_totales1=(anio1-1)*365+anios_bisiestos1+num_dia1;
	if ((anio2%4==0 && anio2%100!=0) || (anio2%400==0)) {
		dias_2f2=29;
	} else {
		dias_2f2=28;
	}
	switch (mes2) {
		case 1:
			num_dia2=dia2; break;
		case 2:
			num_dia2=31+dia2; break;
		case 3:
			num_dia2=31+dias_2f2+dia2; break;
		case 4:
			num_dia2=31+dias_2f2+31+dia2; break;
		case 5:
			num_dia2=31+dias_2f2+31+30+dia2; break;
		case 6:
			num_dia2=31+dias_2f2+31+30+31+dia2; break;
		case 7:
			num_dia2=31+dias_2f2+31+30+31+30+dia2; break;
		case 8:
			num_dia2=31+dias_2f2+31+30+31+30+31+dia2; break;
		case 9:
			num_dia2=31+dias_2f2+31+30+31+30+31+31+dia2; break;
		case 10:
			num_dia2=31+dias_2f2+31+30+31+30+31+31+30+dia2; break;
		case 11:
			num_dia2=31+dias_2f2+31+30+31+30+31+31+30+31+dia2; break;
		case 12:
			num_dia2=31+dias_2f2+31+30+31+30+31+31+30+31+30+dia2; break;
		default:
			cout<<"\nError en segunda fecha"<<endl; break;
	}
    anios_bisiestos2=(anio2-1)/4-(anio2-1)/100+(anio2-1)/400;
	dias_totales2=(anio2-1)*365+anios_bisiestos2+num_dia2;
	if (dias_totales1>dias_totales2) {
		diferencia=dias_totales1-dias_totales2;
	} else {
		diferencia=dias_totales2-dias_totales1;
	}
	cout<<"\nEl número de días transcurridos es: "<<diferencia<<endl;
    return 0;
}
