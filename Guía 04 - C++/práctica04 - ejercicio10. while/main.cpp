#include <iostream>

using namespace std;

int main()
{
    int n, i, multi, suma, producto;
	cout<<"Ingrese la cantidad de multiplos: ";
	cin>>n;
	i=1;
	multi=0;
	suma=0;
	producto=1;
	while (i<=n) {
        multi=multi+3;
		suma=suma+multi;
		producto=producto*multi;
		i=i+1;
	}
	cout<<"Suma: "<<suma<<endl;
	cout<<"Producto: "<<producto<<endl;
    return 0;
}
