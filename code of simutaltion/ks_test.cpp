//ks test

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cout << "How many data points " << endl;
    cin >> n;

    vector<double> data;
    cout << "Enter the data (0 to 1 for Uniform test):" << endl;
    for(int i = 0; i < n; i++){
        double ele;
        cin >> ele;
        data.push_back(ele);
    }

    sort(data.begin(), data.end());

    double d_plus = 0.0, d_minus = 0.0;

    for(int i = 0; i < n; i++){
        double Fn = (double)(i + 1) / n;
        double Fn_prev = (double)(i) / n;

        double d_p = Fn - data[i];
        double d_m = data[i] - Fn_prev;

        d_plus = max(d_plus, d_p);
        d_minus = max(d_minus, d_m);

        //cout << "x = " << data[i]
        //     << "  D+ = " << d_p
        //     << "  D- = " << d_m << endl;
    }

    double D = max(d_plus, d_minus);

    double D_critical = 1.36 / sqrt(n);

    cout << "\nD+ = " << d_plus << endl;
    cout << "D- = " << d_minus << endl;
    cout << "D  = " << D << endl;
    cout << "Critical Value = " << D_critical << endl;

    if(D < D_critical){
        cout << "Accept Ho (Good fit)" << endl;
    }
    else {
        cout << "Reject Ho (Not a good fit)" << endl;
    }

    return 0;
}

