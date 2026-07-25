#include <iostream>

using namespace std;

int main()
{
    int num1, num2, a, b, mcd, mcm;
	cout<<"Ingrese el primer numero: ";
	cin>>num1;
	cout<<"Ingrese el segudo numero: ";
	cin>>num2;
	a=num1;
	b=num2;
	do {
        if (a>b) {
			a=a-b;
        } else {
			b=b-a;
        }
	} while (a!=b);
	mcd=a;
	mcm=(num1*num2)/mcd;
	cout<<"El minimo comun multiplo es: "<<mcm<<endl;
    return 0;
}
