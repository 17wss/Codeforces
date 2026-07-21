#include<iostream>
#include<vector>
#include<map>
using namespace std;

int main(){
    long long n;
    map<long long , int>m;
    cin >> n;
    long long s = 0, ans = n-1;
    for(int i=0; i<n; i++){
        int t;
        cin >> t;
        s += t;
        m[s]++;
        ans = min(ans, n - m[s]);
    }
    cout <<  ans;
}