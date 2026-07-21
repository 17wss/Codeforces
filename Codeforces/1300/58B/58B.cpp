#include<iostream>
#include<vector>
using namespace std;

void solve(){
}
int main(){
    int t;
    cin >> t;
    while(t != 1){
        cout << t;
        for(int i=2; i<=t; i++){
            if(t % i == 0){
                t /= i;
                break;
            }
        }
        cout << " ";
    }
    cout << t << "\n";
}