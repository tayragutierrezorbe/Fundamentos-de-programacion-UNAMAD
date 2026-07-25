#include <iostream>

using namespace std;

int main()
{
    int num, i, bandera, dig;
	int mayor_dig_impar;
	cout<<"Ingrese un numero: ";
	cin>>num;
	bandera=1;
	while (num!=0) {
		dig=num%10;
		if (dig % 2==1) {
			if(bandera==1) {
				mayor_dig_impar=dig;
				bandera=0;
			}
			if(dig>=mayor_dig_impar) {
				mayor_dig_impar=dig;
			}
		}
		num=num/10;
	}
	cout<<"El mayor digito impar: "<<mayor_dig_impar<<endl;
    return 0;
}
