#include <iostream>

using namespace std;

int main()
{
    int ventas;
	float porcentaje_comision, comision;
	cout<<"Ingrese ventas realizadas: ";
	cin>>ventas;
	if (ventas<=200) {
		porcentaje_comision=0;
	} else if (ventas<=1000) {
			porcentaje_comision=0.10;
		} else if (ventas<=2000) {
				porcentaje_comision=0.15;
			} else if (ventas<=3000) {
					porcentaje_comision=0.20;
				} else if (ventas<=4000) {
						porcentaje_comision=0.25;
					} else {
						porcentaje_comision=0.30;
					}
	comision=ventas*porcentaje_comision;
	cout<<"La comisión que le corresponde es: "<<comision<<endl;
    return 0;
}
