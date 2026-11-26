#include<iostream>
#include<map>
#include<utility>
using namespace std;

map<pair<int , long long> , pair<long long, int>>memo; // {step , rem}
pair<long long , int> solve(int prev_mx, long long curr){

    if (memo.count({prev_mx, curr})) return {memo[{prev_mx ,curr}]};

    if(prev_mx == 0 && curr == 0){
        return {0 , 0};
    }
    else if(curr < 10){
        if(curr < prev_mx){
            return {1, curr - prev_mx};
        }
        else{
            return {1, 0};
        }
    }
    long long tmp = curr;
    long long total_step = 0;
    while(curr > 0){
        long long p = 1;
        while (p <= curr / 10) {
            p *= 10;
        }
        int lead = curr / p;
        long long suffix = curr % p;
        pair<long long , int> v(solve(max(prev_mx, lead), suffix));
        total_step += v.first;
        curr = p * lead + v.second;
    }
    memo[{prev_mx, tmp}] = {total_step , curr};
    return {total_step , curr};

}
int main(){
    long long t;
    cin >> t;
    cout << solve(0 , t).first;   
}