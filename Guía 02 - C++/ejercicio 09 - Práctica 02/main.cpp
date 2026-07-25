#include <iostream>
#include <string>

using namespace std;

int main()
{
    float temp;
	string clima;
	cout<<"Ingrese temperatura: ";
	cin>>temp;
	if (temp<10) {
		clima="frío";
		cout<<"El tipo de clima es: "<<clima<<endl;
	}
	  else if (temp<=20) {
			clima="nublado";
			cout<<"El tipo de clima es: "<<clima<<endl;
	}
      else if (temp<=30) {
				clima="calor";
				cout<<"El tipo de clima es: "<<clima<<endl;
    }
        else {
				clima="tropical";
				cout<<"El tipo de clima es: "<<clima<<endl;
    }
    return 0;
}
