#include <iostream>

using namespace std;

int main()
{
    int cantidad, c_pares, c_impares, num, i;
	cout<<"Ingrese la cantidad de numeros: "<<endl;
	cin>>cantidad;
	c_pares=0;
	c_impares=0;
	i=0;
	do {
		cout<<"Ingrese numero: "<<i<<" ";
		cin>>num;
        if (num%2==1) {
			c_impares++;
		} else {
			c_pares++;
        }
        i++;
	} while (i<=cantidad);
	cout<<"Cantidad de números pares: "<<c_pares<<endl;
	cout<<"Cantidad de números impares: "<<c_impares<<endl;
    return 0;
}
