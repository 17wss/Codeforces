#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long n;
    long double w;
    if (!(cin >> n >> w)) return 0;

    vector<long double> v(2 * n);
    for (int i = 0; i < 2 * n; i++) {
        cin >> v[i];
    }

    sort(v.begin(), v.end());

    long double mn = v[0];
    long double mx = v[n];
    long double max1 = mx;

    if (mn * 2.0 > mx) {
        mn = mx / 2.0;
    } else {
        mx = mn * 2.0;
    }

    long double m = (long double)n;
    if (mn * m + mx * m > w) {
        mn = w / (3.0 * m);
        if (mn * 2.0 > max1) {
            mn = max1 / 2.0;
        }
    }

    long double ans = (mn * m) + (mn * 2.0 * m);
    
    cout << fixed << setprecision(10) << ans << "\n";

    return 0;
}