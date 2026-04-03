#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cout<<"Enter unit consumed: ";
    cin>>n;
    if(n<=100 )
    {
        cout<<"the bill is: "<<n*2;
    }else if(n>=100 && n<=200)
    {
        cout<<"the bill is: "<<(100*2)+(n-100)*3;
    }else if (n>=200 && n<=300)
    {
        cout<<"the bill is: "<<(100*2)+(100*3)+(n-200)*4;
    }else if(n>=300 && n<=400)
    {
        cout<<"the bill is: "<<(100*2)+(100*3)+(100*4)+(n-300)*6;
    }else{
        cout<<"the bill is: "<<(100*2)+(100*3)+(100*4)+(100*6)+(n-400)*8;
    }
    
    return 0;
}