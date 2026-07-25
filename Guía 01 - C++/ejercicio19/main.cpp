#include <iostream>

using namespace std;

int main()
{
	int cantA, cantB, cantC;
	int tiempo_total_seg, h, minutos, seg;
	cout<<"Ingrese la cantidad producida de baldes tipo A: ";
	cin>>cantA;
	cout<<"Ingrese la cantidad producida de baldes tipo B: ";
	cin>>cantB;
	cout<<"Ingrese la cantidad producida de baldes tipo C: ";
	cin>>cantC;
	tiempo_total_seg=(cantA*15)+(cantB*15)+(cantC*62);
	h=tiempo_total_seg/3600;
	minutos=(tiempo_total_seg%3600)/60;
	seg=tiempo_total_seg%60;
	cout<<"El tiempo total de producción es: "<<endl;
	cout<<h<<" horas, "<<minutos<<" minutos y "<<seg<<" segundos";
    return 0;
}
