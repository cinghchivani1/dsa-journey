#include <bits/stdc++.h>
using namespace std;

int main() {
    int base, power, result=1;
    cout<<"Enter Base: ";
    cin>>base;
    cout<<"Enter Power: ";
    cin>>power;

    result= pow(base, power);

    cout<<"The value of this is: "<<result;

    return 0;
}