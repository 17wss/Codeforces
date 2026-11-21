#include<iostream>
#include<vector>

using namespace std;

vector<vector<int>>v;
vector<int>visited;
vector<int>ans;
int mx = -1, mx_id = 0;
void dfs(int cnt , int curr){
    ans[curr] = max(ans[curr] , cnt);
    if(cnt >= mx){
        mx = cnt;
        mx_id = curr;
    }
    for(auto c : v[curr]){
        if(!visited[c]){
            visited[c] = 1;
            dfs(cnt + 1 , c);
            visited[c] = 0;
        }
    }
}
int main(){
    int  n;
    cin >> n;
    visited.resize(n + 1 ,0);
    ans.resize(n + 1 , 0);
    v.resize(n + 1);
    for(int i=0; i<n-1; i++){
        int a,b;
        cin >> a  >>b;
        v[a].push_back(b);
        v[b].push_back(a);
    }
    visited.assign(n + 1 ,0);
    visited[1] = 1;
    dfs(0, 1);
    int a = mx_id;
    visited.assign(n + 1 ,0);
    visited[mx_id] = 1;
    mx = -1;
    dfs(0, mx_id);
    int b = mx_id;
    visited.assign(n + 1 ,0);
    visited[b] = 1;
    mx = -1;
    dfs(0, b);
    for(int i=1; i<=n; i++){
        cout << ans[i] << " ";
    }
}