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

struct node{
    int idx, cost;
};
struct cmp{
    bool operator()(node &a, node &b){
        return a.cost > b.cost;
    }
};

vi dist;
vector<vector<node>> adj;

int n,m;
void Dijkstra(){
    priority_queue<node, vector<node>, cmp> pq;
    pq.push({1,0});
    dist[1] = 0;
    while(!pq.empty()){
        auto top = pq.top();
        pq.pop();

        if(top.cost > dist[top.idx])
            continue;

        for (auto ch : adj[top.idx]){
            if(dist[ch.idx] > ch.cost + top.cost){
                dist[ch.idx] = ch.cost + top.cost;
                pq.push({ch.idx, dist[ch.idx]});
            }
        }
    }
}


void Art(){
   cin >> n >> m;
   dist.resize(n + 1, oo);
   adj.resize(n + 1 , {});
   int a, b,c;
   for (int i = 0; i < m; ++i){
        cin >> a >> b >> c;
        adj[a].push_back({b,c});
   }
    Dijkstra();
    for (int i = 1; i <= n; ++i){
        cout << dist[i] << sp;
    }
    cout << endl;
}

signed main() {
    FlashIO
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