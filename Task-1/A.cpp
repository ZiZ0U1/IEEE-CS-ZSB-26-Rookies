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


void solve(){
    cin >> n >> e;
    adj.assign(n+1, {});
    int a, b;
    for (int i = 0 ; i < e ; ++i) {
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    for (int i = 1 ; i <= n ; ++i) {
        cout << adj[i].size() << el;
    }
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