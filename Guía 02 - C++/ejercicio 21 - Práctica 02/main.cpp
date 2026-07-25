#include <iostream>
#include <string>

using namespace std;

int main()
{
    float notaT, notaM, notaF, promedio;
	string calificacion;
	cout<<"Ingrese la nota de trabajo: ";
	cin>>notaT;
	cout<<"Ingrese la nota de medio ciclo : ";
	cin>>notaM;
	cout<<"Ingrese la nota de fin de ciclo: ";
	cin>>notaF;
	promedio=notaT*0.5+notaM*0.2+notaF*0.3;
	if (promedio<=5) {
		calificacion="PÉSIMO";
	} else if (promedio<=10) {
			calificacion="MALO";
		} else if (promedio<=15) {
				calificacion="REGULAR";
			} else if (promedio<=20) {
					calificacion="BUENO";
			} else {
					calificacion="ERROR";
			}
	cout<<calificacion;
    return 0;
}
