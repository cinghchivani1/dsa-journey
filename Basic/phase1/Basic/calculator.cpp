#include <bits/stdc++.h>
using namespace std;

int main() {
    int a, b ;
    char c;
    cout<<"Enter two numbers to calculate:";
    cin>>a>>b;

    cout<<"Choose (+,-,*,%,/)";
    cin>>c;

    switch (c){
        case '+':
            cout<<"The sum of number is: "<<a+b;
            break;
        case '-':
            if(a>=b){
                cout<<"The Difference is: "<<a-b;
            } else {
                cout<<"The Difference is: "<<b-a;
            }
            break;
        case '*':
            cout<<"The multiplication is: "<<a*b;
            break;
        case '/':
            cout<<"The quotient is: "<<a/b;
            break;
        case '%':
            cout<<"The remainder is : "<<a%b;
    }
    return 0;
}