#include <iostream>

using namespace std;

int main()
{
    double c1, c2, c3, c4, c5, promedio;
    cout<<"Ingrese primera calificación: ";
    cin>>c1;
    cout<<"Ingrese segunda calificación: ";
    cin>>c2;
    cout<<"Ingrese tercera calificación: ";
    cin>>c3;
    cout<<"Ingrese cuarta calificación: ";
    cin>>c4;
    cout<<"Ingrese quinta calificación: ";
    cin>>c5;
    promedio=(c1+c2+c3+c4+c5)/5;
    cout<<"El promedio de las calificaciones es: "<<promedio;
    return 0;
}
