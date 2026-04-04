#include <bits/stdc++.h>
using namespace std;

int main() {
    int a;
    cout<<"Enter the size of array: ";
    cin>>a;
    int arr[a];

    for(int i=0;i<a;i++)
    {
        cout<<"Enter the "<<i<<" position number : ";
        cin>>arr[i];
    }
    for(int i=0;i<a;i++)
    {
       cout<<"the "<<i<<" position number is: "<<arr[i]<<endl;
    }
    return 0;
}