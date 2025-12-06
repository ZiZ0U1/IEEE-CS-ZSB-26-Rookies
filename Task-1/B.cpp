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

int n,e;
vector<vector<int>> adj;
vector<bool> vis;

void DFS(int node){
    vis[node] = 1;
    for (auto v : adj[node]) {
        if(!vis[v])
            DFS(v);
    } 
}

void solve(){
    cin >> n >> e;
    adj.assign(n+1, {});
    vis.assign(n+1, 0);
    int a, b;
    for (int i = 0 ; i < e ; ++i) {
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    int cnt = 0;
    for (int i = 1; i <= n ; i++) {
        if(!vis[i]){
            cnt++;
            DFS(i);
        }
    }
    if(cnt == 1 && e == n-1)
        cout << "YES";
    else
        cout << "NO";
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


