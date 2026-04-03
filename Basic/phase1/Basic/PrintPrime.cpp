#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cout<<"Enter a no. to print prime no.s between them: ";
    cin>>n;
        
         if(n<2)
    {
        cout<<"Not Prime";
        return 0;
    }
    for(int i=2; i<=n; i++)
    {
        bool isprime=true;

        for(int j=2; j<=i/2;j++ ){

            if(i%j==0){
            isprime=false;
            break;

        }
        }
            if(isprime)
    {
        cout<<i<<" ";
    }
        
    
}
  
    return 0;
}