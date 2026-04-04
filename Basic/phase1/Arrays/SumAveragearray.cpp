#include <bits/stdc++.h>
using namespace std;

int main() {
     int a;
     int sum=0;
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
        sum=sum+arr[i];

    }
    cout<<"the sum is: "<<sum<<endl;
    cout<<"the average is: "<<(float)sum/a;
    return 0;
}