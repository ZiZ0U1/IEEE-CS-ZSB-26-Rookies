// بسم الله الرحمن الرحيم 
#include <bits/stdc++.h>
#include <queue>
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

int n,m;
vector<vector<int>> adj;
vector<int> indegree;
vector<bool> vis;
vector<int> topo;
void BFS(){
    queue<int> q;
    for(int i=1 ; i <= n ; ++i){
        if(!indegree[i]){
            vis[i] = 1;
            q.push(i);
        }
    }
    while(!q.empty()){
        int curr = q.front();
        q.pop();
        topo.push_back(curr);
        for(auto v:adj[curr]){
            if(!vis[v]){
                indegree[v]--;
                if(!indegree[v]){
                    vis[v] = 1;
                    q.push(v);
                }
            }
        }
    }
}

void solve(){
    cin >> n >> m;
    adj.assign(n+1, {});
    indegree.assign(n+1, 0);
    vis.assign(n+1, 0);
    int a, b; 
    for (int i = 0 ; i < m ; ++i) {
        cin >> a >> b;
        indegree[b]++;
        adj[a].push_back(b);
    }
    BFS();
    if(topo.size() != n){
        retv("IMPOSSIBLE");
    }
    for(auto i:topo){
        cout << i << sp;
    }
    cout << el;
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


