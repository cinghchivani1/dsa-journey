#include <bits/stdc++.h>
using namespace std;

int main() {
    int num;
    cout<<"enter to number to print its factorial: ";
    cin>>num;
    int fact=1;
    for(int i=1;i<=num;i++)
    {
        fact=fact*i; 
    }
    cout<<"the factorial of number is: "<<fact;
    return 0;
}