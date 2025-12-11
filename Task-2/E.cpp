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

int n, m;
void solve() {
    cin >> n >> m;
    int k;
    cin >> k;
    vector<vector<int>> dist(n+1, vector<int>(m+1));
    queue<pair<int,int>> q;

    for(int i = 0; i < k; i++){
        int a, b;
        cin >> a >> b;
        dist[a][b] = 0;
        q.push({a, b});
    }

    while(!q.empty()){
        int x = q.front().first;
        int y = q.front().second;
        q.pop();

        for(int k = 0; k < 4; k++){
            int nx = x + dx[k];
            int ny = y + dy[k];

            if(nx < 1 || ny < 1 || nx > n || ny > m)
                continue;

            if(dist[nx][ny] > dist[x][y] + 1){
                dist[nx][ny] = dist[x][y] + 1;
                q.push({nx, ny});
            }
        }
    }

    int x = 1, y = 1;
    int mx = -1;

    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= m; j++){
            if(dist[i][j] > mx){
                mx = dist[i][j];
                x = i;
                y = j;
            }
        }
    }
    cout << x << sp << y << el;
}

signed main() {
    FlashIO();
    int tests = 1;
    while(tests--) solve();
    return 0;
}
