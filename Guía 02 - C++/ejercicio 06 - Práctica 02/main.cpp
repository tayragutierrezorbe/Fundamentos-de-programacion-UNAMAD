#include <iostream>

using namespace std;

int main()
{
    int n1, n2, n3, nmenor, medio, nmayor;
	cout<<"Ingrese primer número: ";
	cin>> n1;
	cout<<"Ingrese segundo número: ";
	cin>>n2;
	cout<<" Ingrese tercer número: ";
	cin>>n3;
	if (n1>n2) {
		if (n1>n3) {
			nmayor=n1;
			if (n2>n3) {
				medio=n2;
				nmenor=n3;
			} else {
				medio=n3;
				nmenor=n2;
			}
        } else {
			nmayor=n3;
            medio=n1;
            nmenor=n2;
        }
    } else {
        if (n2>n3) {
			nmayor=n2;
			if (n1>n3) {
				medio=n1;
				nmenor=n3;
			} else {
				medio=n3;
				nmenor=n1;
			}
		} else {
			nmayor=n3;
            medio=n2;
            nmenor=n1;
			}
    }

	cout<<"El orden ascendente es: "<<nmenor<<", "<<medio<<", "<<nmayor<<endl;

    return 0;
}
