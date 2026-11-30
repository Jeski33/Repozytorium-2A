#include <iostream>

using namespace std;

int main()

{
    int ranga = 0;

    cout << "Wybierz range "<< endl;
    cout <<"1. poddany "<<endl;
    cout <<"2. giermek "<<endl;
    cout <<"3. rycerz "<<endl;
    cout <<"4. mag "<<endl;
    cout <<"5. krolowa "<<endl;
    cin>>ranga;
    switch(ranga){
case 5:
    cout<<"Moze wydawac rozkazy "<<endl;
    [[fallthrough]];
case 4:
    cout<<"moze rozmawiac z wladca "<<endl;
    [[fallthrough]]
case 3:
    cout<<"moze wejsc do zamku i przyjac giermka "<<endl;
    [[fallthrough]]
case 2:
    cout<<"moze wejsc na dziedziniec "<<endl;
    [[fallthrough]]
case 1:
    cout<<"moze oddac hold wladcy "<<endl;
    break;
default:
    cout<<"nieznana ranga "<<endl;
    break;
    }
    return 0;
}
