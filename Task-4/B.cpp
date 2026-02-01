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
    int value, cost, parent;
};

struct ed{
    int value, cost;
};

struct cmp{
    bool operator()(node &a, node &b){
        return a.cost > b.cost;
    }
};

vector<vector<ed>> adj;
vector<bool> vis;
vector<int> parent;
int n,m;


int Dijkstra(int st, int en){
    priority_queue<node, vector<node>, cmp> pq;
    pq.push({st,0,-1});
    while(!pq.empty()){
        node cur = pq.top();
        pq.pop();


        if(vis[cur.value])
            continue;

        vis[cur.value] = 1;
        parent[cur.value] = cur.parent;

        if(cur.value == en)
            return cur.cost;

        for(auto ch: adj[cur.value]){
            if(!vis[ch.value]){
                pq.push({ch.value, cur.cost + ch.cost, cur.value});
                
            }
        }
    }
    return -1;
}


void Art(){
   cin >> n >> m;
   adj.assign(n+1,{});
   vis.assign(n+1,0);
   parent.assign(n+1,-1);
   int a,b,c;
   for(int i = 0 ; i < m ; ++i){
        cin >> a >> b >> c;
        adj[a].push_back({b,c});
        adj[b].push_back({a,c});
   }
    int d = Dijkstra(1, n);
    if(d == -1)
        retv(-1);
    int cur = n;
    vi ans;
    while(cur != -1){
        ans.push_back(cur);
        cur = parent[cur];
    }
    reverse(all(ans)); 
    cout << ans;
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