#include <iostream>

using namespace std;

int main()
{
    char letra;
    cout<<"Ingrese carácter:"<<endl;
    cin>>letra;
    if (letra=='a'||letra=='e'||letra=='i'||letra=='o'
        ||letra=='u'||letra=='A'||letra=='E'||letra=='I'
        ||letra=='O'||letra=='U') {
        cout<<"Es una vocal";
    } else {
    cout<<"No es una vocal";
    }
    return 0;
}
