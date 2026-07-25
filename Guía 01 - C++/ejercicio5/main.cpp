#include <iostream>

using namespace std;

int main()
{
    float sa, sn;
    cout<<"Ingrese su salario atual: ";
    cin>>sa;
    sn=sa-(sa/100*20);
    cout<<"Su nuevo salario es: "<<sn;
    return 0;
}
