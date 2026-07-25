#include <iostream>

using namespace std;

int main()
{
    int n, factorial, i;
	cout<<"Ingrese un numero: ";
	cin>>n;
	factorial=1;
	for (i=n; i>1; i=i-1) {
        factorial=factorial*i;
	}
	cout<<"Factorial: "<<factorial<<endl;
    return 0;
}
