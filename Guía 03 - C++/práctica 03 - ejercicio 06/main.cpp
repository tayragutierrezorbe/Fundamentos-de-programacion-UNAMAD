#include <iostream>

using namespace std;

int main()
{
    int dia, mes, anio;
	cout<<"Ingrese dia: ";
	cin>>dia;
	cout<<"Ingrese mes (1-12): ";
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
        case 12:
			if (dia>0 && dia<=31) {
				cout<<"La fecha es válida"<<endl;
			} else {
				cout<<"La fecha es inválida"<<endl;
			} break;
		case 4:
        case 6:
        case 9:
        case 11:
			if (dia>0 && dia<=30) {
				cout<<"La fecha es válida"<<endl;
			} else {
				cout<<"La fecha es inválida"<<endl;
			} break;
		case 2:
			if ((anio%4==0 && anio%100!=0) || (anio%400==0)) {
                if (dia>0 && dia<=29) {
					cout<<"La fecha es válida"<<endl;
                } else {
                    cout<<"La fecha es inválida"<<endl;
				}
            } else {
                if (dia>0 && dia<=28) {
					cout<<"La fecha es válida"<<endl;
                } else {
					cout<<"La fecha es inválida"<<endl;
				    }
            }
            break;
		default:
			cout<<"La fecha es inválida"<<endl; break;
	}
    return 0;
}
