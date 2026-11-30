#include <iostream>

using namespace std;

int main()
{
    int w;
    int x,y;
    cout<<"wprowadz 2 liczby calkowite"<<endl;
    cin>>x>>y;
    cout<<"wprowadz znak "<<endl;
    char a;
    cin>>a;
    switch(a){
    case '+':
    {w = x + y;
    cout<<"wynik to "<<w<<endl;
    }break;
    case '-':
    {
        w = x - y;
        cout<<"wynik to "<<w<<endl;
    }break;
    case '*':
        {
            w = x * y;
            cout<<"wynik to "<<w<<endl;
        }break;
    case '/':
        {
            w = x / y;
            cout<<"wynik to "<<w<<endl;
        }break;
    case '%':
        {w = x % y;
        cout<<"wynik to "<<w<<endl;
        }break;
    default:
        {
            cout<<"podaj inny znak "<<endl;
        }
    }



        return 0;
}
