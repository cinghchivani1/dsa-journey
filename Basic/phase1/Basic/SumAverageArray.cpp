#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    int sum=0;
    cout<<"Enter the size: ";
    cin>>n;

    int arr[n];

    for(int i=0;i<=n-1;i++)
    {
        cout<<"enter the "<<i<<" position number : ";
        cin>>arr[i];
    } 
    for(int i=0;i<=n-1;i++){
        sum=sum+arr[i];
       }
    cout<<"the sum is: "<<sum<<endl;
    cout<<"the average is: "<<(float)sum/n;
    return 0;
}