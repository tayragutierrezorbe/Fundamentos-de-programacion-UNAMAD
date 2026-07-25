#include <iostream>

using namespace std;

int main()
{
    int n, solu, resultado;
	cout<<"Ingrese un número: ";
	cin>>n;
	solu=2*(n%2);
	if (solu==0) {
		resultado=3*n;
		}
	else {
		resultado=2*n;
	}
	cout<<"El nuevo número es: "<<resultado<<endl;
    return 0;
}
