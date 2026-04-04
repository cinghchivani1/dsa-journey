#include <bits/stdc++.h>
using namespace std;

int main() {
     int a;
     int max=0;
     int min;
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
        if(arr[i]>=max)
        {
            max=arr[i];
        }
    }
    for(int i=0;i<a;i++)
    {
        if(arr[i]<=min){
            min=arr[i];
        }
    }
    cout<<"maximum element is: "<<max<<endl;
    cout<<"minimum number is: "<<min;

    return 0;
}