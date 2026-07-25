#include <iostream>

using namespace std;

int main()
{
    float prom, suma_prom, prom_general, i;
	for(i=1; i<=10; i++) {
		cout<<"Ingrese promedio de alumno "<<i<<endl;
		cin>>prom;
		suma_prom=suma_prom+prom;
		prom_general=suma_prom/10;
	}
	cout<<"El promedio general es de: "<<prom_general<<endl;
    return 0;
}
