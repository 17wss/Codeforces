#include<iostream>
#include<vector>
#include<queue>
#include<unordered_set>
using namespace std;


int main(){
    int n, m;
    cin >> n >> m;
    int k = 2 * max(m , n)  + 1;
    vector<bool> visited(k, false);
    queue<pair<int ,int>>q;
    q.push({n , 0});
    visited[n] = 1;
    while(true){
        pair<int,int> p = q.front();
        q.pop();
        if(p.first == m){
            cout << p.second;
            break;
        }
        if(p.first > 1 && !visited[p.first - 1]){
            q.push({p.first - 1, p.second + 1});
            visited[p.first - 1] = 1;
        }
        if(p.first * 2 < k){
            if(!visited[p.first * 2]){
                q.push({p.first * 2, p.second + 1});
                visited[p.first * 2] = 1;
            }
        }
        // cout << q.size() << "\n";
    }
}