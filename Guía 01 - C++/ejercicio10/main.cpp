#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int x1, y1, x2, y2;
    double d;
    cout<<"Ingrese la primera variable de la primera coordenada: ";
    cin>>x1;
    cout<<"Ingrese la segunda variable de la primera coordenada: ";
    cin>>y1;
    cout<<"Ingrese la primera variable de la segunda coordenada: ";
    cin>>x2;
    cout<<"Ingrese la segunda variable de la segunda coordenada: ";
    cin>>y2;
    d=sqrt((x2-x1)*(x2-x1)+(y2-y1)*(y2-y1));
    cout<<"La distancia entre los dos puntos de coordenadas: "<<d;
    return 0;
}
