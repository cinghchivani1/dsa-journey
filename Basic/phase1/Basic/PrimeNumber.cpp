#include <bits/stdc++.h>
using namespace std;

int main() {
    int num;
    cout<<"Enter the number to check prime number: ";
    cin>>num;
    if(num<2)
    {
        cout<<"not a prime number";
        return 0;
    }
    for(int i=2;i<num;i++)
    {
        if(num%i==0){
            cout<<"not prime";
            return 0;
        }   
    }
        cout<<"prime number";
    return 0;
}