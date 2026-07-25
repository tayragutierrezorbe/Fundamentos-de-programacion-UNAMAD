#include <iostream>

using namespace std;

int main()
{
    int h, turno;
    float tarifa, t_final, salario;
    cout<<"Ingrese las horas trabajadas en la semana: ";
    cin>>h;
    cout<<"Ingrese la tarifa base por hora: ";
    cin>>tarifa;
    cout<<"Seleccione el turno (mañana=1), (tarde=2) o (noche=3): ";
    cin>>turno;
    if (turno==3) {
            t_final=tarifa+tarifa*0.3;
    } else {
        t_final=tarifa;
    }
    salario=h*t_final;
    cout<<"El salario semanal es de: "<<salario<<endl;
    return 0;
}
