#include<iostream>
#include<vector>
#include<algorithm>
#include<iomanip>
using namespace std;


int main(){
    int n, w;
    cin >> n >>w;
    vector<double>v(2*n);
    double mn , mx;
    for(int i=0; i<2*n; i++){
        cin >> v[i];
    }
    sort(v.begin() , v.end());
    mn = v[0];
    mx = v[n];
    double lst = v[n];
    if(mn *  2 > mx){
        mn = mx / 2;
    }
    else{
        mx = mn * 2;
    }
    if(mn * (double)n + mx * (double)n > w){
        mn = w / (3 * (double)n);
        if(mn * 2 > lst)mn = lst / 2;
    }
    cout << setprecision(6) << mn * 3 * n<<endl;
    // if tea cup < aavailable volume
}