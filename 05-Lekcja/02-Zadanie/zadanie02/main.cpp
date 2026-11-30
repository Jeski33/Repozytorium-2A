#include <iostream>

using namespace std;

int main()
{
   double wynik = 0;
   double a = 0;
   double b = 0;
   int wybor = 0;
   char op;
   while(wybor != 5){
   cout<<"1. Zmien 1 liczbe "<<endl;
   cout<<"2. Zmien 2 liczbe "<<endl;
   cout<<"3. Podaj operatora "<<endl;
   cout<<"4. Podaj aktualny wynik "<<endl;
   cout<<"5. Zakoncz program "<<endl;
   cout<<"Wybor ?"<<endl;
   cin>>wybor;
   switch(wybor){
   case 1:
    cout<<"podaj nowa liczbe "<<endl;
    cin>>a;
    break;

   case 2:
    cout<<"podaj nowa liczbe "<<endl;
    cin>>b;
    break;

   case 3:
    cout<<"wprowadz operatora "<<endl;
    cin>>op;
    switch(op){
case '+':
    wynik = a + b;
    break;

case '-':
    wynik = a - b;
    break;

case '*':
    wynik = a * b;
    break;
case '/':
    if ( b != 0){
        wynik = a / b;
        break;
    }
        else{
            cout<<"nie dziel przez 0!!!!"<<endl;
            break;
        }
        break;
default: cout<<"podaj inny znak "<<endl;
break;
        }
        break;
case 4:
    cout<<"wynik to "<<wynik<<endl;
    break;
case 5:
    cout<<"Koniec programu "<<endl;
    cout<<"wynik to "<<wynik<<endl;
    break;
default:
    cout<<"Niepoprawny wybor "<<endl;
    }

   }
    return 0;
   }

