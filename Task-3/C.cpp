#include <bits/stdc++.h>
using namespace std;
#define FlashIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(NULL);
#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend()
// #define int    long long
#define el    "\n"
#define vi vector<int>
#define retv(n) return void(cout << (n) << el)
#define sp    " "

template<typename T> ostream& operator<<(ostream& os, vector<T>& v) {
    for (auto& i : v) os << i << ' '; return os; }
template<typename T> istream& operator>>(istream& is, vector<T>& v) {
    for (auto& i : v) is >> i; return is; }

const int oo = 2e18, Mod = 1e7+9;


int n,x;
vi h,s;

int calc(){
    vi dp(x + 1, 0);
    for (int i = 0; i < n; i++) {
        for (int sum = x; sum >= h[i]; sum--) {
            dp[sum] = max(dp[sum], dp[sum - h[i]] + s[i]);
        }
    }
    return dp[x];
}

void Art(){
    cin >> n >> x;
    h.resize(n);
    s.resize(n);
    cin >> h >> s;
    cout << calc();
}

signed main() {
    FlashIO;
    int tc = 1;
    // cin >> tc;
    while(tc--){
        Art();
    }
    return 0;
}


