// بسم الله الرحمن الرحيم
#include <bits/stdc++.h>
using namespace std;
#define int    long long
#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend()
#define ln    "\n"
#define sp    " "
#define Flash       ios_base::sync_with_stdio(false); cin.tie(nullptr);

int MOD = 1000000007;
vector<vector<int>> adj;
vector<bool> vis;
vector<int> lvl;
vector<int> par;

void BFS(int node){
    queue<int> q;
    q.push(node);
    vis[node] = 1;
    lvl[node] = 0;
    par[node] = -1;
    while(!q.empty()){
        int curr = q.front();
        q.pop();
        for(auto v:adj[curr]){
            if(!vis[v]){
            q.push(v);
            vis[v] = 1;
            lvl[v] = lvl[curr] + 1;
            par[v] = curr;
            }
        }
    }
}



void hunter(){
    int n,e;
    cin >> n >> e;
    adj.resize(n+1,{});
    vis.resize(n+1,0);
    lvl.resize(n+1);
    par.resize(n+1);
    for(int i=0 ; i < e ; ++i){
        int a,b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    BFS(1);
    if (!vis[n]) {
        cout << "IMPOSSIBLE";
        return;
    }
    cout << lvl[n] + 1 << ln;
    int parent = n;
    stack<int> st;
    while(parent != -1){
        st.push(parent);
        parent = par[parent];
    }
    while(!st.empty()){
        parent = st.top();
        st.pop();
        cout <<parent << sp;
    }

}


signed main() {
    Flash
    // freopen("file.in", "r", stdin);
    // freopen("file.out", "w", stdout);
    int testCases = 1;
    // cin >> testCases;
    while(testCases--){
        hunter();
    }
    return 0;
}