#include <iostream>

using namespace std;

int main()
{
    float sueldo_actual, aumento, nuevo_sueldo;
	cout<<"Ingrese sueldo actual: ";
	cin>>sueldo_actual;
	if (sueldo_actual<800) {
		aumento=sueldo_actual*0.20;
	} else if (sueldo_actual<1000) {
			aumento=sueldo_actual*0.10;
		} else if (sueldo_actual<1500) {
				aumento=sueldo_actual*0.05;
			} else {
				aumento=0;
			}
	nuevo_sueldo=sueldo_actual+aumento;
	cout<<"El nuevo sueldo de un empleado: "<<nuevo_sueldo<<endl;
    return 0;
}
