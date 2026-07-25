#include <iostream>

using namespace std;

int main()
{
    char categoria, articulo;
	cout<<"Ingrese categoría de cliente (E,B,R,M): ";
	cin>>categoria;
	cout<<"Ingrese el tipo de artículo (A,B,C): ";
	cin>>articulo;
	switch (categoria) {
		case 'E':
			switch (articulo) {
				case 'A':
					cout<<"El descuento es de: 40%"<<endl; break;
				case 'B':
					cout<<"El descuento es de: 30%"<<endl; break;
				case 'C':
					cout<<"El descuento es de: 20%"<<endl; break;
				default:
					cout<<"Artículo errado"<<endl; break;
			}
			cout<<"Alternativas de pago: Efectivo, cheque y crédito."<<endl; break;
		case 'B':
			switch (articulo) {
				case 'A':
					cout<<"El descuento es de: 30%"<<endl; break;
				case 'B':
					cout<<"El descuento es de: 20%"<<endl; break;
				case 'C':
					cout<<"El descuento es de: 10%"<<endl; break;
				default:
					cout<<"Artículo errado"<<endl; break;
			}
			cout<<"Alternativas de pago: Efectivo, cheque y crédito."<<endl; break;
		case 'R':
			switch (articulo) {
				case 'A':
					cout<<"El descuento es de: 0%"<<endl; break;
				case 'B':
					cout<<"El descuento es de: 10%"<<endl; break;
				case 'C':
					cout<<"El descuento es de: 0%"<<endl; break;
				default:
					cout<<"Artículo errado"<<endl; break;
			}
			cout<<"Alternativas de pago: Efectivo y cheque."<<endl; break;
		case 'M':
			switch (articulo) {
				case 'A':
					cout<<"El descuento es de: 0%"<<endl; break;
				case 'B':
					cout<<"El descuento es de: 0%"<<endl; break;
				case 'C':
					cout<<"El descuento es de: 0%"<<endl; break;
				default:
					cout<<"Artículo errado"<<endl; break;
			}
			cout<<"Alternativas de pago: Efectivo."<<endl; break;
		default:
			cout<<"Categoría errada"<<endl; break;
	}
    return 0;
}
