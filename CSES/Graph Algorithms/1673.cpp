#include<iostream>
#include<vector>

using namespace std;

vector<vector<int>>adj1;
vector<vector<int>>adj2;
vector<vector<int>>vis1;
vector<vector<int>>vis2;

void dfs1(int c, int p){
    if(vis1[p][c]){
        return;
    }
    else{
        vis1[p][c] = 1;
        for(int i=0; i<vis1.size(); i++){
            dfs1(i , c);
        }
    }
}
int main(){
    int n, m;
    cin >> n >> m;
    adj1.resize(n , vector<int>(n));
    adj2.resize(n , vector<int>(n));
    vis1.resize(n , vector<int>(n , 0));
    vis2.resize(n , vector<int>(n , 0));
    for(int i=0; i<m; i++){
        int a,b,v;
        adj1[a][b] = v;
        adj2[a][b] = v;
    }

}