#include <bits/stdc++.h>
using namespace std;

int main() {
    int a;
    int b;
    cout<<"enter two numbers: ";
    cin>>a>>b;
    a=a+b;
    b=a-b;
    a=a-b;
    cout<<"swapped numbers are: "<<a<<" "<<b;
    return 0;
}