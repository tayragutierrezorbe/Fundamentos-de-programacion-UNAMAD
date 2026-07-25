#include <iostream>

using namespace std;

int main()
{
    float minutos, monto;
	cout<<"Ingrese tiempo en minutos de la llamada: ";
	cin>>minutos;
	if (minutos<=3) {
		monto=0.50;
	}
	else {
		monto=0.50+(minutos-3)*0.10;
	}
	cout<<"El costo por la llamada es: "<<monto<<endl;
    return 0;
}
