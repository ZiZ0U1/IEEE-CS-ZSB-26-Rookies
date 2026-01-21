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
const int N = 3000;
int oo = 2e18;
string s,t;
int dp[N][N];

int LCS(int i, int j){
    if(i >= s.size() || j >= t.size())
        return 0;

    if(~dp[i][j])
        return dp[i][j];
    
    if(s[i] == t[j])
        return 1 + LCS(i + 1 , j + 1);
    
    int ch1 = LCS(i + 1, j);
    int ch2 = LCS(i, j + 1);

    return dp[i][j] =  max(ch1, ch2);
}
string ans = "";
void generate(int l, int r){
    if(l >= s.size() || r >= t.size())
        return;
    
    if(s[l] == t[r]){
        ans += s[l];
        return generate(l + 1, r + 1);
    }

    int ch1 = LCS(l + 1 , r);
    int ch2 = LCS(l , r + 1);

    if(ch1 > ch2){
        generate(l + 1 , r);
    }else{
        generate(l , r + 1);
    }

}


void Art(){
    cin >> s >> t;
    memset(dp, -1, sizeof dp);
    generate(0,0);
    cout << ans << el;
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