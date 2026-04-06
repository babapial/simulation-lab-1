//random number generator using library
#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cout<<"how many random number"<<endl;
    cin >> n;
    cout<<"enter your range of random number start 0 to "<<endl;
    int range;
    cin >> range;
    while(n--) cout << rand()% (range+1) <<" ";

    return 0;
}


