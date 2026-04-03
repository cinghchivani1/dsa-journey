#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cout<<"Enter the size: ";
    cin>>n;

    int arr[n];
    for(int i=0;i<=n-1;i++)
    {
        cout<<"enter the "<<i<<" position number : ";
        cin>>arr[i];
    } 
    for(int i=0;i<=n-1;i++){
        cout<<i<< " position number is: "<<arr[i]<<endl;
       }
    return 0;
}