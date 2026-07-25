#include <iostream>

using namespace std;

int main()
{
    int producto, calidad, precio;
    cout<<"Ingrese producto selecccionado (1, 2 o 3): ";
    cin>>producto;
    cout<<"Ingrese calidad seleccionada (1, 2 o 3): ";
    cin>>calidad;
    switch (producto) {
        case 1:
            switch (calidad) {
                case 1:
                    precio=5000; break;
                case 2:
                    precio=4500; break;
                case 3:
                    precio=4000; break;
            default:
                cout<<"Error de selección en calidad"<<endl;
            } break;
        case 2:
            switch (calidad) {
                case 1:
                    precio=4500; break;
                case 2:
                    precio=4000; break;
                case 3:
                    precio=3500; break;
            default:
                cout<<"Error de selección en calidad"<<endl;
            } break;
        case 3:
            switch (calidad) {
                case 1:
                    precio=4000; break;
                case 2:
                    precio=3500; break;
                case 3:
                    precio=3000; break;
            default:
                cout<<"Error de selección en calidad"<<endl;
            } break;
    default:
        cout<<"Error de selección en producto"<<endl;
    }
    cout<<"El precio a pagar por el producto es de: "<<precio<<endl;
    return 0;
}
