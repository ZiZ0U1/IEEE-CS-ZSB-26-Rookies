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
int n, maxW;
vi v, w;
const int N = 101, W = 1e5 + 1;
int dp[N][W];

int joy(int i, int currW){
    if(currW > maxW)
        return -oo;

    if(i == n){
        if(currW <= maxW){
            return 0; 
        }
    }
    
    if(~dp[i][currW]){
        return dp[i][currW];
    }

    int ch1 = joy(i+1, currW);
    int ch2 = joy(i+1, currW + w[i]) + v[i];

    return dp[i][currW] =  max(ch1, ch2);
}

void Art(){
    cin >> n >> maxW;
    v.assign(n,0);
    w.assign(n,0);
    memset(dp, -1, sizeof dp);
    for(int i=0 ; i < n ; ++i){
        cin >> w[i] >> v[i]; 
    }
    cout << joy(0,0) << el;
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