#include <iostream>
#include <string>

using namespace std;

int main(){
    
    string s;

    int bracket_counter=0;
    int ids[10];
    int ide[10];
    int i=0;
    string tabstr[10];
    //cout << "input: " << endl;
    //cin >> s;

    s= "2*(14/(3-1))";
    for (char &c : s){
        i++;
        cout << c <<endl;
        if(c == '(') {
            ids[++bracket_counter]= i;
        }
         if(c == ')') {
            ide[bracket_counter--]= i;
        }
    }
    tabstr[0] = s;
    cout<<tabstr[0]<<endl;
    for(int k=1;k<3;k++){
        tabstr[k] = s.substr(ids[k], ide[k] - ids[k]-1);
        cout<<tabstr[k]<<endl;
    }
    return 0;
}