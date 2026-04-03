#include <bits/stdc++.h>
using namespace std;

int main() {
    int num;
    int sum=0;
    cout<<"Enter number: ";
    cin>>num;
    while(num>0)
    {
        int digit=num%10;
        sum=sum+digit;
        num=num/10;
    }
    cout<<"The sum of digits is: "<<sum;
    return 0;
}