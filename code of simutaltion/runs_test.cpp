//runs test

#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<double>random_value_store;
    int n ;
    cout<<"enter how many random number "<<endl;
    cin >> n ;
    cout<<"enter random number "<<endl;
    for(int i = 0 ; i < n ;i++){
        double ele;
        cin >> ele;
        random_value_store.push_back(ele);
    }
    string storing_runup_rundown ;
    for(int i = 1 ; i < n ;i++){
        if(random_value_store[i-1]<random_value_store[i]) storing_runup_rundown.push_back('+');
        else storing_runup_rundown.push_back('-');
    }
    //cout<<storing_runup_rundown<<endl;
    int a = 1;
    for(int i = 1 ; i < storing_runup_rundown.size() ;i++){  //3
        if(storing_runup_rundown[i-1]!=storing_runup_rundown[i]) a++;
    }
    //cout<<a<<endl;
    double mean = (2*n - 1)/3.0;
    double variance = (16*n-29)/90.0;
    double z_alpha = (a-mean)/sqrt(variance);

    double z_half_aplha ;
    cout <<"enter z half alpha "<<endl; //teacher given
    cin >> z_half_aplha;

    if(-z_half_aplha <= z_alpha <= z_half_aplha){
        cout<<"accepted"<<endl;
    }
    else{
        cout<<"rejected"<<endl;
    }





}

//40
//0.41 0.68 0.89 0.94 0.74 0.91 0.55 0.62 0.36 0.27
//0.19 0.72 0.75 0.08 0.54 0.02 0.01 0.36 0.16 0.28
//0.18 0.01 0.95 0.69 0.18 0.47 0.23 0.32 0.82 0.53
//0.31 0.42 0.73 0.04 0.83 0.45 0.13 0.57 0.63 0.29

