#include <bits/stdc++.h>
using namespace std;

int main() {
    int num;
    cout<<"Enter the number to count its digit: ";
    cin>>num;
    int count=0;
    while(num>0)
    {
        int a=num%10;
        count=count+1;
        num=num/10;
        
    }
    cout<<"number of digit is: "<<count;
    return 0;
}