#include <iostream>

using namespace std;

class MyInteger {
public:
    int value;

    MyInteger(int v) {
        this->value = v;
    }

    MyInteger add(MyInteger a) { return MyInteger(this->value + a.value); }
    MyInteger sub(MyInteger a) { return MyInteger(this->value - a.value); }
    MyInteger mul(MyInteger a) { return MyInteger(this->value * a.value); }
    MyInteger div(MyInteger a) { return MyInteger(this->value / a.value); }
};

class Calc {
public:
    int state;
    MyInteger result;

    Calc() : state(0), result(0) {}

    int run() {
        char op;
        int val1, val2;

        cout << "Podaj pierwsza liczbe" << endl;
        cin >> val1;
        cout << "Jaki2e dzialanie (+, -, *, /)" << endl;
        cin >> op;
        cout << "Podaj druga liczbe" << endl;
        cin >> val2;

        MyInteger m1(val1);
        MyInteger m2(val2);

        switch (op) {
            case '+': 
                result = m1.add(m2); 
                break;
            case '-': 
                result = m1.sub(m2); 
                break;
            case '*': 
                result = m1.mul(m2); 
                break;
            case '/':
                if (val2 == 0) {
                    state = 1;
                } else {
                    result = m1.div(m2);
                }
                break;
            default:
                state = 2;
                break;
        }

        if (state == 0) {
            cout << "wynik: " << op << ": " << result.value << endl;
        } else if (state == 1) {
            cout << " Nie mozna dzielic przez 0" << endl;
        } else if (state == 2) {
            cout << "nie ma takiego znaku: " << op << endl;
        }

        return state;
    }
};

int main() {
    Calc kalkulator;
    return kalkulator.run();
}