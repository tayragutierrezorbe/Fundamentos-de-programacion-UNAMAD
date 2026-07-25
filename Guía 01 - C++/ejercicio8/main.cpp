#include <iostream>

using namespace std;

int main()
{
    float horas, tarifa, pago;
    cout<<"Ingrese horas laboradas en el mes: ";
    cin>>horas;
    cout<<"Ingrese la tarifa por hora: ";
    cin>>tarifa;
    pago=horas*tarifa;
    cout<<"El pago total de un empleado en un mes es: "<<pago;
    return 0;
}
