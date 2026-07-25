#include <iostream>

using namespace std;

int main()
{
    int n, factorial, i;
	cout<<"Ingrese un numero: ";
	cin>>n;
	factorial=1;
	i=n;
	while (i>1) {
        factorial=factorial*i;
        i=i-1;
	}
	cout<<"Factorial: "<<factorial<<endl;
    return 0;
}
