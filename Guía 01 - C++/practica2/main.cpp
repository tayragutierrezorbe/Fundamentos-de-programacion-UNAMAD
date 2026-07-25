#include <iostream>

using namespace std;

int main()
{
    int a, b, aux;
    cout<<"Ingrese el valor para a: ";
    cin>>a;
    cout<<"Ingrese el valor para b: ";
    cin>>b;
    aux=a;
    a=b;
    b=aux;
    cout<<"El nuevo valor de a es: "<<a;cout<<endl;
    cout<<"El nuevo valor de b es: "<<b;
    return 0;
}
