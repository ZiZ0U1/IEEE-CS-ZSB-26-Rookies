// بسم الله الرحمن الرحيم 
#include <bits/stdc++.h>
using namespace std;
#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend()
#define int    long long
#define el    "\n"
#define vi vector<int>
#define retv(n) return void(cout << (n) << el)
#define sp    " "
void FlashIO(){
    ios_base::sync_with_stdio(false); cin.tie(nullptr);
}

int n;
vector<vector<int>> adj;
vector<bool> vis;
vector<int> lvl;
void BFS(int node){
    queue<int> q;
    q.push(node);
    vis[node] = 1;
    lvl[node] = 1;
    while(!q.empty()){
        int curr = q.front();
        q.pop();
        for(auto v: adj[curr]){
            if(!vis[v]){
                q.push(v);
                lvl[v] = 3 - lvl[curr];
                vis[v] = 1;
            } 
        }
    }
}

void solve(){
    cin >> n;
    vis.assign(n+1, 0);
    adj.assign(n+1, {});
    lvl.assign(n+1, 0);
    int x, y;
    for(int i=0 ; i < n - 1 ; ++i){
        cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    for(int i=1 ; i <= n ; ++i){
        if(!vis[i])
            BFS(i);
    }
    int tot = count(all(lvl), 2) * count(all(lvl), 1);
    cout << tot - (n - 1) << el; 
}

signed main() {
    FlashIO();
    // freopen("file.in", "r", stdin);
    // freopen("file.out", "w", stdout);
    int tests = 1;
    // cin >> tests;
    while(tests--){
        solve();
    }
    return 0;
}