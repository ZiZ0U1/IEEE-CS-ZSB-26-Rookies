// بسم الله الرحمن الرحيم 
#include <bits/stdc++.h>
using namespace std;
#define int    long long
#define vi     vector<int>
#define pii    pair<int, int>
#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend()
#define ln    "\n"
#define sp    " "
#define YES   cout << "YES"
#define NO   cout << "NO"
template<typename T> ostream& operator<<(ostream& os, vector<T>& v) {
    for (auto& i : v) os << i << ' '; return os; }
template<typename T> istream& operator>>(istream& is, vector<T>& v) {
    for (auto& i : v) is >> i; return is; }
void FastIO() { ios_base::sync_with_stdio(false); cin.tie(nullptr); }
void UseFile() { freopen("file.in", "r", stdin); freopen("file.out", "w", stdout); }
int MOD = 1000000007;

vector<bool> vis;
vector<vector<int>> adj;


void DFS(int node){
    vis[node] = 1;
    for(auto v:adj[node]){
        if(!vis[v]){
            DFS(v);
        }
    }
}


void solve(){
int n,e;
cin >> n >> e;
adj.assign(n+1,{});
vis.assign(n+1,0); 
for(int i=1 ; i <= e ; ++i){
    int a,b;
    cin >> a >> b;
    adj[a].push_back(b);
    adj[b].push_back(a);
}
int cnt = 0;
deque<int> res;
for(int i=1 ; i <=  n ; ++i){
    if(!vis[i]){
        cnt++;
        DFS(i);
        res.push_back(i); 
    }
}
cout << cnt-1 << ln;
for(int i=1 ; i < cnt ; ++i ){
    cout << res.front() << sp ;
    res.pop_front();
    cout << res.front() << ln; 
}

}
int32_t main() {
    
    FastIO();
    int t = 1;
    // cin >> t;
    while (t--){
    solve();
    }
    return 0;
}




