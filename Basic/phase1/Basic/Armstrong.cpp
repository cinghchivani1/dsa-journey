#include <bits/stdc++.h>
using namespace std;

int main() {
    cout<<"Enter a number to check armstrong: ";
    int num;
    cin>>num;
    int original=num;
    
    int digit=to_string(num).length();
    int sum=0;
    while(num>0)
{
    int a=num%10;
    sum=sum+pow(a,digit);
    num=num/10;
}   
    if(original==sum)
    {
        cout<<"Armastrong no.";
    }else{
        cout<<"Not Armstrong";
    }
 return 0;
}