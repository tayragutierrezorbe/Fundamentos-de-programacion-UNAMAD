#include <iostream>

using namespace std;

int main()
{
    int n, i, multi, suma, producto;
	cout<<"Ingrese la cantidad de multiplos: ";
	cin>>n;
	multi=0;
	suma=0;
	producto=1;
	for (i=1; i<=n; i++) {
        multi=multi+3;
		suma=suma+multi;
		producto=producto*multi;
	}
	cout<<"Suma: "<<suma<<endl;
	cout<<"Producto: "<<producto<<endl;
    return 0;
}
