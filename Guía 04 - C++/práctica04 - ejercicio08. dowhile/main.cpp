#include <iostream>

using namespace std;

int main()
{
    int n, dig, cant_pares;
	cout<<"Ingrese un numero: ";
	cin>>n;
	cant_pares=0;
	do {
        dig=n % 10;
        if (dig % 2 == 0) {
            cant_pares=cant_pares+1;
        }
        n=n/10;
	} while (n!=0);
	cout<<"Cantidad de digitos pares: "<<cant_pares<<endl;
    return 0;
}
