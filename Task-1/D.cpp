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

int n, m, k, cnt = 0, c;
bool vis[501][501];
void DFS(int i, int j, vector<vector<char>> &mat){
    if(cnt == c - k){
        return;
    }
    cnt++;
    vis[i][j] = 1;
    if(i+1 < n && !vis[i+1][j] && mat[i+1][j] == '.'){
        DFS(i+1, j, mat);
    }
    if(j+1 < m && !vis[i][j+1] && mat[i][j+1] == '.'){
        DFS(i, j+1, mat);
    }
    if(i-1 >= 0 && !vis[i-1][j] && mat[i-1][j] == '.'){
        DFS(i-1, j, mat);
    }
    if(j-1 >= 0 && !vis[i][j-1] && mat[i][j-1] == '.'){
        DFS(i, j-1, mat);
    }
}


void solve(){
    cin >> n >> m >> k;
    vector<vector<char>> mat(n, vector<char>(m));
    for(int i=0 ; i < n ; ++i){
        for(int j=0 ; j < m ; ++j){
            cin >> mat[i][j];
            c += (mat[i][j] == '.');
        }
    }
    for(int i=0 ; i < n ; ++i){
        for(int j=0 ; j < m ; ++j){
            if(mat[i][j] == '.'){
                DFS(i, j, mat);
            }
        }
    }
    for(int i=0 ; i < n ; ++i){
        for(int j=0 ; j < m ; ++j){
            if(mat[i][j] == '.'){
                if(vis[i][j]){
                    cout << '.';
                }else{
                    cout << 'X';
                }
            }else{
                cout << '#';
            }
        }
        cout << el;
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


