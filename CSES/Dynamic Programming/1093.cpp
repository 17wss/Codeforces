#include <iostream>
#include <vector>
using namespace std;

const int MOD = 1e9 + 7;

int main() {

    int n;
    cin >> n;

    int sum = n * (n + 1) / 2;
    if (sum % 2 != 0) {
        cout << 0 << "\n";
        return 0;
    }

    int target = sum / 2;
    vector<vector<int>> dp(n, vector<int>(target + 1, 0));

    dp[0][0] = 1;
    for(int i=1; i<n; i++)dp[i][0] = 0;

    for(int i=1; i<n; i++){
        for(int s=0; s<=target; s++){
            dp[i][s] = dp[i - 1][s];
            if(s >= i){
                dp[i][s] += dp[i - 1][s - i];
                dp[i][s] %= MOD;
            }
        }
    }
    cout << dp[n - 1][target];
    return 0;
}