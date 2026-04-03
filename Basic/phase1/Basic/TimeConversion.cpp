#include <bits/stdc++.h>
using namespace std;

int main() {
    int TI;
    cout <<"Enter Total Seconds to convert: ";
    cin>>TI;

    int hour, minute,second;
    hour=TI/3600;
    minute= (TI%3600)/60;
    second=TI%60;

    cout<<" Hour: "<<hour<<"  Minute: "<<minute<<"  Second: "<< second;
    return 0;
}