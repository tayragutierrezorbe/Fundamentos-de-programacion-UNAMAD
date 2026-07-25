#include <iostream>

using namespace std;

int main()
{
    int t;
    double interes;
    cout<<"¿En cuántos años pagará el préstamo?: ";
    cin>>t;
    interes=1000*t*0.27;
    cout << "El interés que pagará es= "<<interes;
    return 0;
}
