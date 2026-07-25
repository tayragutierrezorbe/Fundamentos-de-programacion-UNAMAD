#include <iostream>

using namespace std;

int main()
{
    int a, b, requisito, val;
	cout<<"Ingrese variable a: ";
	cin>>a;
	cout<<"Ingrese variable b: ";
	cin>>b;
	requisito=a*a-b*b;
	if (requisito==0) {
		val=a*a-2*b;
	} else if (requisito<0) {
			val=2*a+b;
		} else {
			val=a+b;
			}
	cout<<"\n+--------------------------------------+"<<endl;
	cout<<"| RESULTADOS:                           |"<<endl;
	cout<<"| Valores de entrada:                   |"<<endl;
	cout<<"| a= "<<a<< "\t\t\t\t\t|"<<endl;
	cout<<"| b= "<<b<< "\t\t\t\t\t|"<<endl;
	cout<<"|                                       |"<<endl;
	cout<<"| Análisis de la condición:             |"<<endl;
	cout<<"| a^2-b^2 = "<<requisito<<"\t\t\t\t|"<<endl;
	cout<<"|                                       |"<<endl;
	cout<<"| Resultado final de f(a,b):            |"<<endl;
	cout<<"| f(a,b) = "<<val<<"\t\t\t\t|"<<endl;
	cout<<"+---------------------------------------+"<<endl;
    return 0;
}
