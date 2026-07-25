#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    int cuadrado, cubo, num;
	int suma_cuadrados, suma_cubos, suma, i;
	cout<<"Ingrese numero: ";
	cin>>num;
	if (num>0) {
		for(i=1; i<=num; i++) {
		    cuadrado=pow(i,2);
		    cubo=pow(i,3);
		    suma_cuadrados=suma_cuadrados+cuadrado;
		    suma_cubos=suma_cubos+cubo;
		    suma=suma_cuadrados+suma_cubos;
		}
	    cout<<"Suma de los cuadrados: "<<suma_cuadrados<<endl;
	    cout<<"Suma de los cubos: "<<suma_cubos<<endl;
	    cout<<"Suma total: "<<suma<<endl;
    } else {
		cout<<"Error: numero no valido"<<endl;
	}
    return 0;
}
