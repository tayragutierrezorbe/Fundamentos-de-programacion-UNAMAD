#include <iostream>

using namespace std;

int main()
{
    int x, resultado;
    cout<<"----------------------------------------"<<endl;
	cout<<"Ingrese variable x: ";
	cin>>x;
	if (x<=0) {
		resultado=x*x+1;
	} else if (x<3) {
			resultado=x*x+3*x+2;
		} else {
			resultado=x+1;
		}
    cout<<"\n+--------------------------------------+"<<endl;
    cout<<"| RESULTADOS:                           |"<<endl;
    cout<<"| Valores de entrada:                   |"<<endl;
    cout<<"| x= "<<x<<"\t\t\t\t\t|"<<endl;
    cout<<"|                                       |"<<endl;
    cout<<"| El resultado de f(x):                 |"<<endl;
    cout<<"| f(x) = "<<resultado<<"\t\t\t\t|"<<endl;
    cout<<"+---------------------------------------+"<<endl;
    return 0;
}
