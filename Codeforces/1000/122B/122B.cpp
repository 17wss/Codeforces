#include<iostream>
#include<vector>
#include<string>
#include<algorithm>

using namespace std;

int main(){
    string s;
    cin >> s;
    int cnt1 = count(s.begin(), s.end(), '4');
    int cnt2 = count(s.begin(), s.end() , '7');

    if(cnt1 || cnt2){
        cout << (cnt1 >= cnt2 ? "4" : "7" );
    }
    else{
        cout << "-1";
    }
}