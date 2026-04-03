#include <bits/stdc++.h>
using namespace std;

int main() {
    cout<<"Enter a number to check palindrome: ";
    int num;
    cin>>num;
    int original=num;
    int rev=0;
    while(num>0)
    {
        int digit=num%10;
        rev=rev*10+digit;
        num=num/10;
    }
    if(original==rev)
 {
    cout<<"palindrome";
 }else{
    cout<<"not a palindrome";
 }

    return 0;
}