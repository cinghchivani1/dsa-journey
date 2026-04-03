#include <bits/stdc++.h>
using namespace std;

int main() {
    int num;
    int rev=0;
    cout<<"Enter number to be reversed: ";
    cin>>num;
    while(num>0)
    {
        int digit=num%10;
        rev=rev*10+digit;
        num=num/10;

    }
    cout<<"reversed number is: "<<rev;

    return 0;
}