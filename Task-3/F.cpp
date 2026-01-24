#include <bits/stdc++.h>
using namespace std;
#define FlashIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(NULL);
#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend()
#define int    long long
#define el    "\n"
#define vi vector<int>
#define retv(n) return void(cout << (n) << el)
#define sp    " "

template<typename T> ostream& operator<<(ostream& os, vector<T>& v) {
    for (auto& i : v) os << i << ' '; return os; }
template<typename T> istream& operator>>(istream& is, vector<T>& v) {
    for (auto& i : v) is >> i; return is; }

const int oo = 2e18, Mod = 1e7+9;
const int N = 1e5;
int n; 
vi a, b, c;
int dp[N][2][2][2];

int joy(int i, bool aa, bool bb, bool cc){
    if(i == n)
        return 0;

    if(~dp[i][aa][bb][cc])
        return dp[i][aa][bb][cc];
    
    int ch1 = -oo, ch2 = -oo, ch3 = -oo, ch4 = joy(i + 1,0,0,0);
    if(!aa)
        ch1 = joy(i + 1, 1, 0, 0) + a[i];
    if(!bb)
        ch2 = joy(i + 1, 0, 1, 0) + b[i];
    if(!cc)
        ch3 = joy(i + 1, 0, 0, 1) + c[i];

    return dp[i][aa][bb][cc] = max({ch1, ch2, ch3, ch4});
}


void Art(){
    cin >> n;
    a.resize(n);
    b.resize(n);    
    c.resize(n);
    memset(dp, -1, sizeof dp);    
    for(int i = 0 ; i < n ; ++i)
        cin >> a[i] >> b[i] >> c[i];

    cout << joy(0,0,0,0);
}

signed main() {
    FlashIO;
    #ifndef ONLINE_JUDGE
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    #endif
    int tc = 1;
    // cin >> tc;
    while(tc--){
        Art();
    }
    return 0;
}