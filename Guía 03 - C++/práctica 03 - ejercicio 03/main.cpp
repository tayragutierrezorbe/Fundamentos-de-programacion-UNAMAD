#include <iostream>

using namespace std;

int main()
{
    int dia, mes, anio;
	int nuevo_dia, nuevo_mes, nuevo_anio;
	cout<<"Ingrese día: ";
	cin>>dia;
	cout<<"Ingrese mes: ";
	cin>>mes;
	cout<<"Ingrese año: ";
	cin>>anio;
	switch (mes) {
        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
			if (dia>0 && dia<31) {
				nuevo_dia=dia+1;
				nuevo_mes=mes;
				nuevo_anio=anio;
			} else {
				nuevo_dia=1;
				nuevo_mes=mes+1;
				nuevo_anio=anio;
            } break;
	    case 12:
			if (dia>0 && dia<31) {
				nuevo_dia=dia+1;
				nuevo_mes=mes;
				nuevo_anio=anio;
			} else {
				nuevo_dia=1;
				nuevo_mes=1;
				nuevo_anio=anio+1;
            } break;
		case 4:
        case 6:
        case 9:
        case 11:
			if (dia>0 && dia<=29) {
				nuevo_dia=dia+1;
				nuevo_mes=mes;
				nuevo_anio=anio;
			} else {
				nuevo_dia=1;
				nuevo_mes=mes+1;
				nuevo_anio=anio;
			} break;
		case 2:
			if ((anio%4==0 && anio%100!=0) || anio%400==0) {
				if (dia>0 && dia<29) {
					nuevo_dia=dia+1;
					nuevo_mes=mes;
					nuevo_anio=anio;
				} else {
					nuevo_dia=1;
					nuevo_mes=mes+1;
					nuevo_anio=anio;
				}
			} else {
			    if (dia>0 && dia<28) {
					nuevo_dia=dia+1;
					nuevo_mes=mes;
					nuevo_anio=anio;
				} else {
					nuevo_dia=1;
					nuevo_mes=mes+1;
					nuevo_anio=anio;
				} } break;
		default:
			cout<<"ERROR"; break;
	}
	cout<<"La fecha del día siguiente es: "<<nuevo_dia<<"/"<<nuevo_mes<<"/"<<nuevo_anio<<endl;
    return 0;
}
