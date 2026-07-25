#include <iostream>

using namespace std;

int main()
{
    int num, cant_cifras;
	cout<<"Ingrese un numero: ";
	cin>>num;
	cant_cifras=0;
	if (num==0) {
        cant_cifras=1;
	}
	while (num!=0) {
        num=num/10;
		cant_cifras=cant_cifras+1;
	}
	cout<<"La cantidad de cifras es: "<<cant_cifras<<endl;
    return 0;
}
