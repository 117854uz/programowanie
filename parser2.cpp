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
    string opleft[10];
    string opright[10];

    s= "2*(14/(3-1))"; 
    for (char &c : s){
        i++;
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
        opleft[k] = s.substr(ids[k]-2, 1);
        opright[k] = s.substr(ide[k], 1);
        
        cout<<tabstr[k]<<endl;
        cout<<opleft[k]<<endl;
        cout<<opright[k]<<endl;
    }
    
    return 0;
}