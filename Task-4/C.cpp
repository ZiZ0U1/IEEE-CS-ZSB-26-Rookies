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

const int N = 1e5 + 1;


int dx[8] = {2,2,-2,-2,1,1,-1,-1};
int dy[8] = {1,-1,1,-1,2,-2,2,-2};



vector<vector<string>> generate(){
    vector<vector<string>> vs(8, vector<string>(8));
    char ch = 'a', d = '1';
    for (int i = 0; i < 8; ++i){
        for (int j = 0; j < 8; ++j){
            vs[i][j] = (ch + i);
            vs[i][j] += (d + j);
        }
    }
    return vs;
}


int Dijkstra(vector<vector<string>> &grid, pair<int,int> st, pair<int,int> en){
    vector<vector<int>> dist(9 , vector<int>(9, oo));
    int sx = st.first, sy = st.second;
    int ex = en.first, ey = en.second;
priority_queue<
    pair<int, pair<int,int>>,vector<pair<int, pair<int,int>>>,greater<pair<int, pair<int,int>>>> pq;
    pq.push({0,{sx,sy}});
    dist[sx][sy] = 0;
    while(!pq.empty()){
        
        auto top = pq.top();
        pq.pop();

        int x = top.second.first, y = top.second.second;
        
        int cost = top.first;

        if(dist[x][y] < cost)
            continue;

        for (int d = 0; d < 8; d++) {
            int xx = x + dx[d];
            int yy = y + dy[d];
            
            if (xx < 0 || xx >= 8 || yy >= 8 || yy < 0)
                continue;
            
            if(dist[xx][yy] > cost + 1){
                dist[xx][yy] = cost + 1;
                pq.push({dist[xx][yy] ,{xx, yy}});
            }
        }
    }
    return dist[ex][ey];
}

pair<int,int> find(vector<vector<string>> &grid, string s){
    for (int i = 0; i < 8; ++i){
        for (int j = 0; j < 8; ++j){
            if(grid[i][j] == s){
                return {i, j};
            }
        }
    }
    return {-1,-1};
}

void Art() {    
   vector<vector<string>> vs = generate();
   string xx, yy;
   while(cin >> xx >> yy){
        pair<int,int> st, en;
        st = find(vs, xx);
        en = find(vs, yy);
        int ans = Dijkstra(vs, st, en);
        cout << "To get from " << xx << " to " << yy << " takes " << ans << " knight moves." << endl;
   }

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


