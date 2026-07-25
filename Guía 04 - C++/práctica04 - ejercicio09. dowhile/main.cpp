#include <iostream>

using namespace std;

int main()
{
    int n, factorial, i;
	cout<<"Ingrese un numero: ";
	cin>>n;
	if (n>1) {
        factorial=1;
        i=n;
        do {
            factorial=factorial*i;
            i=i-1;
        } while (i>1);
	} else {
	    factorial=1;
	}
	cout<<"Factorial: "<<factorial<<endl;
    return 0;
}
