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

int n;
vi v;

set<int> calc(){
    int mxSum = accumulate(all(v),0LL);
    vector<bool> dp(mxSum , 0);
    set<int> st;
    dp[0] = 1;
    for (int i = 0; i < n; i++) {
        for (int sum = mxSum; sum >= 0; sum--) {
            if (dp[sum]){
                st.insert(sum + v[i]);
                dp[sum + v[i]] = 1;
            }
        }
    }
    return st;
}

void Art(){
    cin >> n;
    v.resize(n);
    cin >> v;
    set<int> ans = calc();
    cout << ans.size() << el;
    for(auto &x : ans)    
        cout << x << sp;
    cout << el;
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


