#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    double s, c, r;
    cout<<"Ingrese grados sexagesimales: ";
    cin>>s;
    c=s*10/9;
	r=s*M_PI/180;
	cout<<"La conversión a grados centesimales da: "<<c;cout<<endl;
	cout<<"La conversión a grados radianes da: "<<r;
    return 0;
}
