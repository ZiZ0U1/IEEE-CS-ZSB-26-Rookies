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
int oo = 2e18;
const int N = 1e5;
int n, k;
vector<int> h;
int dp[N];
int joy(int i){
    if(i == n - 1){
        return 0;
    }
    if(~dp[i]){
        return dp[i];
    }
    int mn = oo;
    for (int j = 1; j <= k; j++){
        if(i + j < n)
            mn = min(mn, joy(i + j) + abs(h[i] - h[i + j]));
        else
            break;
    }
    return dp[i] = mn;
}


void Art(){
    cin >> n >> k;
    h.resize(n, 0);
    for (int i = 0; i < n; i++){
        cin >> h[i];
    }
    memset(dp, -1, sizeof dp);
    cout << joy(0);
}

signed main() {
    FlashIO();
    int tc = 1;
    // cin >> tc;
    while(tc--){
        Art();
    }
    return 0;
}