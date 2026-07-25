#include <iostream>
#include <string>

using namespace std;

int main()
{
    int n, dig;
	string inv;
	cout<<"Ingrese un numero: ";
	cin>>n;
	inv="";
	for (; n>0; n=n/10) {
        dig=n % 10;
        inv=inv+char('0'+dig);
	}
	cout<<"El numero invertido es: "<<inv<<endl;
    return 0;
}
