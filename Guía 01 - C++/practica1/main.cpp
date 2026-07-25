#include <iostream>
using namespace std;
int main()
{
    const double PRECIO=12.50;
    double base, altura, area, costo;
    cout<<"Ingrese la base: ";
    cin>>base;
    cout<<"Ingrse la altura: ";
    cin>>altura;

    area=base*altura;
    costo=area*PRECIO;

    cout<<"El área de la habitación es: "<<area;cout<<endl;
    cout<<"El costo total del pintado es: "<<costo;
    return 0;
}
