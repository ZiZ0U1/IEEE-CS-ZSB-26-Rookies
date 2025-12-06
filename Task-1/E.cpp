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

vector<vector<int>> adj;
vector<bool> vis; 
int no = 0, ed = 0;
void DFS(int node){
    no++;
    vis[node] = 1;
    ed += adj[node].size();
    for(auto v:adj[node]){
        if(!vis[v]){
            DFS(v);
        }
    }
}


void solve(){
    int n,e;
    cin >> n >> e;
    adj.assign(n+1, {});
    vis.assign(n+1, 0);
    int a, b;
    for(int i=0 ; i < e ; ++i){
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    for(int i=1 ; i <= n ; ++i){
        if(!vis[i]){
            no = 0, ed = 0;
            DFS(i);
            ed >>= 1;
            if(ed != no * (no - 1) / 2){
                retv("NO");
            }
        }   
    }
    cout << "YES\n";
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


