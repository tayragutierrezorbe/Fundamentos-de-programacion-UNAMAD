#include <iostream>

using namespace std;

int main()
{
    int lim_inferior, lim_superior, num_pares;
	cout<<"Rango"<<endl;
	cout<<"Ingrese limite inferior: ";
	cin>>lim_inferior;
	cout<<"Ingrese limite superior: ";
	cin>>lim_superior;
	num_pares=0;
	for (lim_inferior=lim_inferior; lim_inferior<=lim_superior; lim_inferior++) {
        if (lim_inferior % 2==0) {
				num_pares=num_pares+1;
		}
	}
	cout<<"La cantidad de números pares es de: "<<num_pares<<endl;
    return 0;
}
