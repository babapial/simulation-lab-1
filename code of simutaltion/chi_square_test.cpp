
//chi - square test

#include<bits/stdc++.h>
using namespace std;

const double chi_square_value_from_table = 3.84;

int main(){
    vector<vector<int>>taking_input;
    int row,col;
    cout<<"enter row and column "<<endl;
    cin >> row >> col;
    int total_sum = 0 ;
    cout<<"enter values "<<endl;

    for(int i = 0 ; i < row ;i++){
        vector<int>temp_vector;
        for(int j = 0 ; j < col ; j++){
            int values;
            cin >> values;
            temp_vector.push_back(values);
            total_sum = total_sum + values;
        }
        taking_input.push_back(temp_vector);
    }

    vector<int>total_row_sum;
    for(int i = 0 ; i < row ; i++){
        int temp_sum = 0 ;
        for(int j = 0 ; j < col ; j++){
            temp_sum = temp_sum + taking_input[i][j];
        }
        total_row_sum.push_back(temp_sum);
    }

    vector<int>total_column_sum;
    for(int i = 0 ; i < col ; i++){
        int temp_sum = 0 ;
        for(int j = 0 ; j < row ; j++){
            temp_sum = temp_sum + taking_input[j][i];
        }
        total_column_sum.push_back(temp_sum);
    }
    total_row_sum.push_back(total_sum);
    total_column_sum.push_back(total_sum);

    //for(auto u : total_row_sum) cout<<u<<" ";
    //cout<<endl;
    //for(auto u : total_column_sum) cout<<u<<" ";

    //chi_square_value = sum(o-e)^2 / e

    double ans = 0 ;
    for(int i = 0 ; i < row ;i++){
        for(int j = 0 ; j < col ; j++){
            double e = ((total_row_sum[i]*total_column_sum[j]*1.0)/total_sum*1.0);
            //cout<<e<<endl;
            ans = ans + ((taking_input[i][j] - e)*(taking_input[i][j] - e))/e ;
            //cout  << ans << endl;
        }
    }
    cout<<ans<<endl;
    if(ans < chi_square_value_from_table){
        cout<<"accepted"<<endl;
    }
    else{
        cout<<"rejected"<<endl;
    }
}

