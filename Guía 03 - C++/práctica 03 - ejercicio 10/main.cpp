#include <iostream>
#include <cmath>

using namespace std;

int main() {
    int d1, m1, a1, d2, m2, a2;
    int acum1 = 0, acum2 = 0, total1, total2, dias_totales;
    int anios_bisiestos1, anios_bisiestos2;
    cout<<"--- Primera Fecha ---"<<endl;
    cout<<"Dia (1-31): ";
    cin>>d1;
    cout<<"Mes (1-12): ";
    cin>>m1;
    cout<<"Ano: ";
    cin>>a1;
    cout<<"\n--- Segunda Fecha ---"<<endl;
    cout<<"Dia (1-31): ";
    cin>>d2;
    cout<<"Mes (1-12): ";
    cin>>m2;
    cout<<"Ano: ";
    cin>>a2;
    switch (m1) {
        case 1:  acum1=0; break;
        case 2:  acum1=31; break;
        case 3:  acum1=59; break;
        case 4:  acum1=90; break;
        case 5:  acum1=120; break;
        case 6:  acum1=151; break;
        case 7:  acum1=181; break;
        case 8:  acum1=212; break;
        case 9:  acum1=243; break;
        case 10: acum1=273; break;
        case 11: acum1=304; break;
        case 12: acum1=334; break;
    }
    if ((m1>2) && ((a1%4==0 && a1%100!=0) || (a1%400==0))) {
        acum1=acum1+1;
    }
    anios_bisiestos1=(a1-1)/4-(a1-1)/100+(a1-1)/400;
    total1=(a1-1)*365+anios_bisiestos1+acum1+d1;
    switch (m2) {
        case 1:  acum2=0; break;
        case 2:  acum2=31; break;
        case 3:  acum2=59; break;
        case 4:  acum2=90; break;
        case 5:  acum2=120; break;
        case 6:  acum2=151; break;
        case 7:  acum2=181; break;
        case 8:  acum2=212; break;
        case 9:  acum2=243; break;
        case 10: acum2=273; break;
        case 11: acum2=304; break;
        case 12: acum2=334; break;
    }
    if ((m2>2) && ((a2%4==0 && a2%100!=0) || (a2%400==0))) {
        acum2=acum2+1;
    }
    anios_bisiestos2=(a2-1)/4-(a2-1)/100+(a2-1)/400;
    total2=(a2-1)*365+anios_bisiestos2+acum2+d2;
    if (total1>total2) {
        dias_totales=total1-total2;
    } else {
        dias_totales=total2-total1;
    }
    cout<<"\nEl numero de dias transcurridos es: "<<dias_totales<<endl;
    return 0;
}
