#include <iostream>

using namespace std;

int main()
{
    int n;
    cout<<"Ingrese número entero: "<<endl;
    cin>>n;

    if (n==0){
    cout<<"El número es neutro"<<endl;
    } else {
    if (n>0){
    cout<<"El número es positivo"<<endl;
    } else { cout<<"El número es negativo"<<endl;
    }}
    return 0;
}
