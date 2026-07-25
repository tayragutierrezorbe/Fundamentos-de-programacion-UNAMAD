#include <iostream>

using namespace std;

int main()
{
    int n, apretones;
    cout<<"Número de personas que asistieron: ";
    cin>>n;
    apretones=n*(n-1)/2;
    cout<<"La cantidad de apretones de mano que hubo fue: "<<apretones;
    return 0;
}
