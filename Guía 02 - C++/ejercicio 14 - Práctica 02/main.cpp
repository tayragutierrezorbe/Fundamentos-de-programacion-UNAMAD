#include <iostream>

using namespace std;

int main()
{
    int a, b, c;
	cout<<"Ingrese la longitud del lado a: ";
	cin>>a;
	cout<<"Ingrese la longitud del lado b: ";
	cin>>b;
	cout<<"Ingrese la longitud del lado c: ";
	cin>>c;
	if ((a<b+c) && (a>b-c) && (b<a+c) && (b>a-c) && (c<a+b) && (b>a-c)) {
		cout<<"FORMA UN TRIÁNGULO"<<endl;
	} else {
		cout<<"NO FORMA UN TRIÁNGULO"<<endl;
	}
    return 0;
}
