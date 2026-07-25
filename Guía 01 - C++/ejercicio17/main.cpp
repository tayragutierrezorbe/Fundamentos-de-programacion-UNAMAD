#include <iostream>

using namespace std;

int main()
{

    int a, b, c, d;
	double porcentajeA, porcentajeB, porcentajeC, porcentajeD, total;
	cout<<"Ingrese primer número: ";
	cin>>a;
	cout<<"Ingrese segundo número: ";
	cin>>b;
	cout<<"Ingrese tercer número: ";
	cin>>c;
	cout<<"Ingrese cuarto número: ";
	cin>>d;
	total=a+b+c+d;
	porcentajeA=100/total*a;
	porcentajeB=100/total*b;
	porcentajeC=100/total*c;
	porcentajeD=100/total*d;
	cout<<"El porcentaje del primer número: "<<porcentajeA;cout<<endl;
	cout<<"El porcentaje del segundo número: "<<porcentajeB;cout<<endl;
	cout<<"El porcentaje del tercer número: "<<porcentajeC;cout<<endl;
	cout<<"El porcentaje del cuarto número: "<<porcentajeD;
    return 0;
}
