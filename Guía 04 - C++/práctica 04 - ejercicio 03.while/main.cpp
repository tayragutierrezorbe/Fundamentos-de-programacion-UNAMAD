#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    int cuadrado, cubo, num;
	int suma_cuadrados, suma_cubos, suma, i;
	cout<<"Ingrese numero: ";
	cin>>num;
	i=1;
	if (num>0) {
		while (i<=num) {
		    cuadrado=pow(i,2);
		    cubo=pow(i,3);
		    suma_cuadrados=suma_cuadrados+cuadrado;
		    suma_cubos=suma_cubos+cubo;
		    suma=suma_cuadrados+suma_cubos;
		    i=i+1;
		}
	    cout<<"Suma de los cuadrados: "<<suma_cuadrados<<endl;
	    cout<<"Suma de los cubos: "<<suma_cubos<<endl;
	    cout<<"Suma total: "<<suma<<endl;
    } else {
		cout<<"Error: numero no valido"<<endl;
	}
    return 0;
}
