#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    float n1, n2, n3, n4;
    float nota_minima, promedio;
    cout<<"Ingrese la primera nota: ";
    cin>>n1;
    cout<<"Ingrese la segunda nota: ";
    cin>>n2;
    cout<<"Ingrese la tercera nota: ";
    cin>>n3;
    cout<<"Ingrese la cuarta nota: ";
    cin>>n4;
    nota_minima=min({n1, n2, n3, n4});
    promedio=((n1+n2+n3+n4)-nota_minima)/3;
    if (promedio>=10.5) {
        cout<<"APROBADO"<<endl;
    } else {
        cout<<"DESAPROBADO"<<endl;
    }
    return 0;
}
