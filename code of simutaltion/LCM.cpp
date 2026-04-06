//LCM

#include<bits/stdc++.h>
using namespace std;

int main(){
    int seed_value;  // x
    cout<<"enter seed value "<<endl;
    cin>>seed_value;

    int multiplier;  // a
    cout<<"enter multiplier "<<endl;
    cin>>multiplier;

    int increment; //c
    cout<<"enter increment value "<<endl;
    cin>>increment;

    int mod; //m
    cout<<"enter mod value "<<endl;
    cin>>mod;

    int n;
    cout<<"how many random number "<<endl;
    cin >> n ;

    while(n--){
        seed_value = ((seed_value*multiplier)+increment)%mod;
        double random_number = (double)seed_value / (double)mod;
        cout<<random_number<<" ";
    }
}

