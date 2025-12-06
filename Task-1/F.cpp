// بسم الله الرحمن الرحيم 
#include <bits/stdc++.h>
using namespace std;
#define int    long long
#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend()
#define ln    "\n"
#define sp    " "
#define Flash       ios_base::sync_with_stdio(false); cin.tie(nullptr);

int MOD = 1000000007;

void solve(){
    int n,e;
    cin >> n >> e;
    vector<bool> vis(n+1);
    for(int i=1 ; i <= e ; ++i){
        int a,b;
        cin >> a >> b;
        vis[a] = 1 , vis[b] = 1;
    }
    int f = 0;
    for(int i=1 ; i <= n ; ++i){
        if(!vis[i]){
            f = i;
        }
    }
    cout << n - 1 << ln;
    for (int i = 1; i <= n; i++){
        if(i != f){
            cout << i << sp << f << ln;
        }else{
            continue;
        }
    }
    
}
    

signed main() {
    Flash
    // freopen("file.in", "r", stdin);
    // freopen("file.out", "w", stdout);
    int testCases = 1;
    // cin >> testCases;
    while(testCases--){
        solve();
    }
    return 0;
}