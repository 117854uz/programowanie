#include <iostream>
#include <string>

using namespace std;

enum State {
    OK,
    DIV0,
    OUT_OF_BOUNDS
};

class myInteger {
public:
    int value;

    myInteger(int v) {
        this->value = v;
    }

    myInteger add(myInteger a, State &s) {
        s = OK;
        return myInteger(this->value + a.value);
    }

    myInteger sub(myInteger a, State &s) {
        s = OK;
        return myInteger(this->value - a.value);
    }

    myInteger mul(myInteger a, State &s) {
        s = OK;
        return myInteger(this->value * a.value);
    }

    myInteger div(myInteger a, State &s) {
        if (a.value == 0) {
            s = DIV0;
        } else {
            s = OK;
        }
        return myInteger(a.value == 0 ? 0 : this->value / a.value);
    }
};

class myCalc {
private:
    State state = OK;

public:
    void setState(State s) {
        this->state = s;
    }
    
    State getState() {
        return this->state;
    }

    string getReadableState() {
        switch (this->state) {
            case OK: return "OK"; break;
            case DIV0: return "division by 0 error"; break;
            case OUT_OF_BOUNDS: return "działanie poza zakresem"; break;
            default: return "nieznany stan"; break;
        }
    }
};

int main() {
    char op;
    int val1, val2;

    cout << "Podaj pierwsza liczbe" << endl;
    cin >> val1;
    cout << "Jaki2e dzialanie (+, -, *, /)" << endl;
    cin >> op;
    cout << "Podaj druga liczbe" << endl;
    cin >> val2;

    State s = OK;
    myCalc c = myCalc();
    myInteger m1 = myInteger(val1);
    myInteger m2 = myInteger(val2);
    myInteger result = myInteger(0);

    switch (op) {
        case '+': 
            result = m1.add(m2, s); 
            break;
        case '-': 
            result = m1.sub(m2, s); 
            break;
        case '*': 
            result = m1.mul(m2, s); 
            break;
        case '/': 
            result = m1.div(m2, s); 
            break;
        default: 
            s = OUT_OF_BOUNDS; 
            break;
    }

    c.setState(s);

    if (c.getState() == OK) {
        cout << "wynik: " << op << ": " << result.value << endl;
    }
    
    cout << "state: " << c.getReadableState() << endl;

    return c.getState();
}