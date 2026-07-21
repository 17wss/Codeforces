#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;


int main(){
    int n, ans=0;
    cin >> n;
    vector<int>v(n);
    for(int i=0; i<n; i++){
        cin >> v[i];
    }
    sort(v.begin(), v.end());
    int lb = v[0];
    for(int i=0; i<n; i++){
        ans += max(lb - v[i], 0);
        if(lb < v[i]){
            lb = v[i] + 1;
        }
        else{
            lb ++;
        }
    }
    cout << ans;
}