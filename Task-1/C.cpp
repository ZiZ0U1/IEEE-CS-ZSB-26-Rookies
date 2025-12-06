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
bool vis[1000][1000];

void DFS(vector<vector<char>> &grid, int x, int y){
    if(grid[x][y] == '.'){
        vis[x][y] = 1;
    }else{
        return;
    }
    if(x + 1 < n && !vis[x+1][y]){
        DFS(grid, x+1, y);
    }
    if(x - 1 >= 0 && !vis[x-1][y]){
        DFS(grid, x-1, y);
    }
    if(y + 1 < e && !vis[x][y+1]){
        DFS(grid, x, y+1);
    }
    if(y - 1 >= 0 && !vis[x][y-1]){
        DFS(grid, x, y-1);
    }
}

void solve(){
    cin >> n >> e;
    vector<vector<char>> grid(n, vector<char>(e));
    for (int i = 0 ; i < n ; ++i) {
        for (int j = 0; j < e; j++) {
            cin >> grid[i][j];
        }
    }
    int cnt = 0;
    for (int i = 0 ; i < n ; ++i) {
        for (int j = 0; j < e; j++) {
            if(grid[i][j] == '.'){
                if(!vis[i][j]){
                    cnt++;
                    DFS(grid, i, j);
                }
            }
        }
    }
    cout << cnt << el;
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


