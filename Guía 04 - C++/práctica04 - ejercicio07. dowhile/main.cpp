#include <iostream>

using namespace std;

int main()
{
    int n, original, reversa, dig;
	cout<<"Ingrese un número: ";
	cin>>n;
	original=n;
	reversa=0;
	do {
        dig=n%10;
		reversa=(reversa*10)+dig;
		n=n/10;
	} while (n!=0);
	if (original==reversa) {
        cout<<"El numero es capicúa"<<endl;
	} else {
	    cout<<"El numero no es capicúa"<<endl;
	}
    return 0;
}
