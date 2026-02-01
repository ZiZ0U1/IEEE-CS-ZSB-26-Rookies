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
    int idx, cost, flag = 0;
};
struct ed{
    int idx, cost;
};
struct cmp{
    bool operator()(node &a, node &b){
        return a.cost > b.cost;
    }
};
int n,m;
vector<vector<ed>> adj; 
vector<int> dist;
vector<int> Cdist;

int dijkstra(int st, int en){
    priority_queue<node, vector<node>, cmp> pq;
    pq.push({1,0,0});
    dist[1] = 0;
    Cdist[1] = 0;
    while(!pq.empty()){
        node top = pq.top();
        pq.pop();

        if(top.flag){
            if(top.cost > Cdist[top.idx])
                continue;
        }else{
            if(top.cost > dist[top.idx])
                continue;
        }
        for(auto ch: adj[top.idx]){
            if(top.flag){
                if(Cdist[ch.idx] > ch.cost + top.cost){
                    Cdist[ch.idx] = ch.cost + top.cost;
                    pq.push({ch.idx, Cdist[ch.idx], 1});
                }
            }else{
                if(Cdist[ch.idx] > ch.cost / 2 + top.cost){
                    Cdist[ch.idx] = ch.cost / 2 + top.cost;
                    pq.push({ch.idx, Cdist[ch.idx], 1});
                }
                if(dist[ch.idx] > ch.cost + top.cost){
                    dist[ch.idx] = ch.cost + top.cost;
                    pq.push({ch.idx, dist[ch.idx], 0});
                }
            }
        }
    }
    return min(Cdist[en], dist[en]);
}



void Art(){
    cin >> n >> m;
    adj.resize(n + 1 , {});
    dist.resize(n + 1 , oo);
    Cdist.resize(n + 1 , oo);       
    int a, b, c;
    for(int i = 1 ; i <= m ; ++i){
        cin >> a >> b >> c;
        adj[a].push_back({b,c});
    }
    cout << dijkstra(1, n) << el;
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


