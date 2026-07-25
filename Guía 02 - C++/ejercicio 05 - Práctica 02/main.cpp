#include <iostream>

using namespace std;

int main()
{
    int n1, n2, n3, nmayor;
	cout<<"Ingrese primer número: "<<endl;
	cin>>n1;
	cout<<"Ingrese segundo número: "<<endl;
	cin>>n2;
	cout<<"Ingrese tercer número: "<<endl;
	cin>>n3;
	if (n1>n2) {
		if (n1>n3) {
			nmayor=n1;
		}
		else {
			nmayor=n3;
		}
	}
	else {
		if (n2>n3) {
			nmayor=n2;
		}
		else {
			nmayor=n3;
		}
	}
	cout<<"El número mayor es: "<<nmayor<<endl;
    return 0;
}
