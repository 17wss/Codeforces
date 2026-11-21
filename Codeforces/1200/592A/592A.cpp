#include<iostream>
#include<vector>

using namespace std;


int main(){
    vector<vector<char>>v(8, vector<char>(8));
    for(int i=0; i<8; i++){
        for(int j=0; j<8; j++){
            cin >> v[j][i];
        }
    }
    int mx_b = -1, mn_w = 1e9;
    for(int i=0; i<8; i++){
        int temp_b=0, temp_w=99999;
        bool b_before = 0, w_later = 0;        
        for(int j=0; j<8; j++){
            if(v[i][j] == 'W'){
                if(b_before)break;
                temp_w = min(temp_w , j);
            }
            if(v[i][j] == 'B'){
                b_before = 1;
            }
        }
        for(int j=8; j>=0; j--){
            if(v[i][j] == 'B'){
                if(w_later)break;
                temp_b = max(temp_b , j);
            }
            if(v[i][j] == 'W'){
                w_later = 1;
            }
        }
        mn_w = min(mn_w, temp_w);
        mx_b = max(temp_b, mx_b);
    }
    if(8 - mx_b > mn_w){
        cout  << "A";
    }
    else{
        cout << "B";
    }
}