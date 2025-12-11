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

int n, m;
map<int,bool> vis;
int BFS(int node){
    queue<pair<int,int>> q;
    q.push({node,0});
    while(!q.empty()){
        int curr = q.front().first;
        int lvl = q.front().second;
        q.pop();
        if(curr == m){
            return lvl;
        }
        if(curr < m && !vis[2LL * curr]){
            q.push({curr * 2, lvl + 1});
            vis[2 * curr] = 1;
        }
        if(curr - 1 > 0 && !vis[curr - 1]){
            q.push({curr - 1, lvl + 1});
            vis[curr - 1] = 1;
            
        }
    }
    return 0;
}

void solve(){
    cin >> n >> m;
    cout << BFS(n);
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