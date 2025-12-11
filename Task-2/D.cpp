// بسم الله الرحمن الرحيم
#include <bits/stdc++.h>
using namespace std;
#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend()
#define int long long
#define el "\n"
#define vi vector<int>
#define retv(n) return void(cout << (n) << el)
#define sp " "

void FlashIO() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
}

int dx[4] = {1, -1, 0, 0};
int dy[4] = {0, 0, 1, -1};
char dirc[4] = {'D', 'U', 'R', 'L'};

int n, m;
bool vis[1001][1001];
pair<int,int> A, B;

void BFS(vector<vector<char>> &grid, vector<vector<char>> &from) {

    queue<pair<int,int>> q;
    q.push(A);
    vis[A.first][A.second] = true;

    while(!q.empty()){
        auto [i, j] = q.front();
        q.pop();

        if(i == B.first && j == B.second)
            return;

        for(int u = 0; u < 4; ++u){
            int ax = i + dx[u];
            int ay = j + dy[u];

            if(ax >= 0 && ax < n && ay >= 0 && ay < m &&
               !vis[ax][ay] && grid[ax][ay] != '#')
            {
                vis[ax][ay] = true;
                from[ax][ay] = dirc[u];
                q.push({ax, ay});
            }
        }
    }
}

void solve(){
    cin >> n >> m;

    vector<vector<char>> grid(n, vector<char>(m));
    vector<vector<char>> from(n, vector<char>(m));

    for(int i=0 ; i<n ; i++)
        for(int j=0 ; j<m ; j++){
            cin >> grid[i][j];
            vis[i][j] = false;
            if(grid[i][j] == 'A') A = {i,j};
            if(grid[i][j] == 'B') B = {i,j};
        }

    BFS(grid, from);

    if(!vis[B.first][B.second]) {
        cout << "NO" << el;
        return;
    }

    string rs;
    int i = B.first, j = B.second;

    while(i != A.first || j != A.second){
        char ch = from[i][j];
        rs.push_back(ch);

        if(ch == 'L') j++;
        if(ch == 'R') j--;
        if(ch == 'U') i++;
        if(ch == 'D') i--;
    }

    reverse(all(rs));

    cout << "YES" << el;
    cout << rs.size() << el;
    cout << rs << el;
}

signed main() {
    FlashIO();
    int tests = 1;
    while(tests--) solve();
    return 0;
}
