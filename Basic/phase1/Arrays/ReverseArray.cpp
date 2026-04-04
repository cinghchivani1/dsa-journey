#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cout<<"Enter the size of array: ";
    cin>>n;
    int arr[n]; 
    int rev[n]; 
    for(int i=0;i<n;i++)
    {
        cout<<"enter "<<i <<" position number: ";
        cin>>arr[i];
    }
    cout<<"original array is: ";
    for(int i =0; i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl<<"Reversed array is: ";
     for(int i=n-1;i>=0;i--)
    {
        cout<<arr[i]<<" ";
    }
    
    return 0;
}