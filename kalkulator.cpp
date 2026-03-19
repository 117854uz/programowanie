#include <iostream>

using namespace std;
class MyInteger{
     int value;
    
    int add(int a, int b){
        return a + b;
    }
    int sub(int a, int b){
        return a - b;
    }
    int mul(int a, int b){
        return a * b;
    }
    int div(int a, int b){
        return a / b;
    }
            }   
int main()
{
    char op;
    float a, b, c ,d;
    int state = 0; // 0 - correct, 1 - invalid(0) 2- invalid opeartor
    cout<<"Podaj pierwsza liczbe"<<endl;
    cin >> a;
    cout << "Jaki2e dzialanie (+, -, *, /)" <<endl; 
    cin >> op;
    cout<<"Podaj druga liczbe"<<endl;
    cin >> b;

    
   switch(op)
   {
       case'+': a = dodaj(a,b); break;
       case'-': a = a - b; break;
       case'*': a = a * b; break;
       case'/': 
       if(b==0) {
           state = 1;
       }else{
          a = a/b; 
       }
            break;
       default: 
            state = 2;

       break;
   }
   
    if(state == 0){
        cout<< "wynik: "<<op<<": "<<a<<endl;
    }else if(state == 1){
        cout<<" Nie mozna dzielic przez 0"<<endl;
    }else if(state ==2){
        cout << "nie ma takiego znaku: " <<op << endl;
    }
    return state;
}