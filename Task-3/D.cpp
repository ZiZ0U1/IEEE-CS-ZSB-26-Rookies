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
const int N = 1001, mod = 1e9+7;
int n;
vector<string> s;
int dp[N][N];

int joy(int i, int j){
    if(s[i][j] == '*')
        return 0;

    if(i == n - 1 && j == n - 1)
        return 1;
    
    if(~dp[i][j])
        return dp[i][j];

    int ch1 = 0, ch2 = 0;
    if(i + 1 < n)
        ch1 = joy(i + 1 , j);
    if(j + 1 < n)
        ch2 = joy(i , j + 1);

    return dp[i][j] =  (ch1 % mod + ch2 % mod) % mod;
}


void Art(){
    cin >> n;
    s.resize(n,"");
    memset(dp , -1 , sizeof dp);
    for (int i = 0; i < n; i++){
        cin >> s[i];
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


