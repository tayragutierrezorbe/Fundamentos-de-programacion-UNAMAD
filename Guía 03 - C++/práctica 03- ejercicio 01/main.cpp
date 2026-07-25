#include <iostream>

using namespace std;

int main()
{
    int dias, mes, anio;
	cout<<"Ingrese año: ";
	cin>>anio;
	cout<<"Ingrese mes (1-12): ";
	cin>>mes;
	switch (mes) {
		case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:
			dias=31;
			break;
		case 4:
        case 6:
        case 9:
        case 11:
			dias=30;
			break;
		case 2:
			if ((anio%4==0 && anio%100!=0) || (anio%400==0)) {
				dias=29;
			} else {
				dias=28;
			}
			break;
		default:
			cout<<"Mes errado";
			dias=0;
    }
	cout<<"La cantidad de dias en el mes es de: "<<dias<<endl;
    return 0;
}
