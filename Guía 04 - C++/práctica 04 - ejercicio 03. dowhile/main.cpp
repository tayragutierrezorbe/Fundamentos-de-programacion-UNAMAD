#include <iostream>

using namespace std;

int main()
{
    int cuadrado, cubo, num;
	int suma_cuadrados, suma_cubos, suma, i;
	cout<<"Ingrese numero: ";
	cin>>num;
	i=1;
	if (num>0) {
            do {
                cuadrado=i*i;
			    cubo=i*i*i;
			    suma_cuadrados=suma_cuadrados+cuadrado;
			    suma_cubos=suma_cubos+cubo;
			    suma=suma_cuadrados+suma_cubos;
			    i++;
            } while (i<=num);
            cout<<"Suma de los cuadrados: "<<suma_cuadrados<<endl;
	     	cout<<"Suma de los cubos: "<<suma_cubos<<endl;
		    cout<<"Suma total: "<<suma<<endl;
	} else {
	    cout<<"Error: numero no valido"<<endl;
	}
    return 0;
}
