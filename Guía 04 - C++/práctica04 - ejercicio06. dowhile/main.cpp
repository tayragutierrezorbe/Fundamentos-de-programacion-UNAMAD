#include <iostream>

using namespace std;

int main()
{
    int num, cifra, suma_cifra;
	cout<<"Ingrese un numero: ";
	cin>>num;
	suma_cifra=0;
	do {
        cifra=num%10;
		num=num/10;
		suma_cifra=suma_cifra+cifra;
	} while (num!=0);
	cout<<"La suma de sus cifras es: "<<suma_cifra<<endl;
    return 0;
}
