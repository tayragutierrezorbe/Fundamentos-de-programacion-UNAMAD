#include <iostream>

using namespace std;

int main()
{
    char ocupacion, rendimiento;
	float pension, descuento, descuento_porcentual, descuentoTemporal, montoFinal;
	cout<<"ingrese ocupación del tutor: ";
	cin>>ocupacion;
	cout<<"ingrese rendimiento del estudiante: ";
	cin>>rendimiento;
	cout<<"ingrese pension a pagar: ";
	cin>>pension;
	switch (ocupacion) {
		case 'P':
			switch (rendimiento) {
				case 'A':
					descuento=0.6; break;
				case 'B':
					descuento=0.3; break;
				case 'C':
					descuento=0.1; break;
				default:
					cout<<"Rendimiento errado"; break;
			}
			break;
		case 'C':
			switch (rendimiento) {
				case 'A':
					descuento=0.5; break;
				case 'B':
					descuento=0.2; break;
				case 'C':
					descuento=0.1; break;
				default:
					cout<<"Rendimiento errado"; break;
			}
			break;
		case 'D':
			switch (rendimiento) {
				case 'A':
					descuento=0.4; break;
				case 'B':
					descuento=0.2; break;
				case 'C':
					descuento=0.0; break;
				default:
					cout<<"Rendimiento errado"; break;
			}
			break;
		case 'N':
			switch (rendimiento) {
				case 'A':
					descuento=0.4; break;
				case 'B':
					descuento=0.1; break;
				case 'C':
					descuento=0.0; break;
				default:
					cout<<"Rendimiento errado"; break;
			}
			break;
		case 'O':
			switch (rendimiento) {
				case 'A':
					descuento=0.3; break;
				case 'B':
					descuento=0.0; break;
				case 'C':
					descuento=0.0; break;
				default:
					cout<<"Rendimiento errado"; break;
			}
			break;
		default:
			cout<<"ocupacion errada"; break;
	}
    descuento_porcentual=100*descuento;
    descuentoTemporal=pension*descuento;
	montoFinal=pension-descuentoTemporal;
	cout<<"El descuento correspondiente es de: "<<descuento_porcentual<<"%"<<endl;
	cout<<"El pago de pension de enseñanza es: "<<montoFinal<<endl;
    return 0;
}
