#include <iostream>

using namespace std;

int main()
{
    int n1, n2, n3, n4, n5, may;
	cout<<"Ingrese primer número: ";
	cin>>n1;
	cout<<"Ingrese segundo número: ";
	cin>>n2;
	cout<<"Ingrese tercer número: ";
	cin>>n3;
	cout<<"Ingrese cuarto número: ";
	cin>>n4;
	cout<<"Ingrese quinto número: ";
	cin>>n5;
	may=n1;
	if (n2>may) {
		may=n2;
	}
	if (n3>may) {
		may=n3;
	}
	if (n4>may) {
		may=n4;
	}
	if (n5>may) {
		may=n5;
	}
	cout<<"El número mayor es: "<<may;
    return 0;
}
