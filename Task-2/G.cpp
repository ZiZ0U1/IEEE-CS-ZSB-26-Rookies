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

void solve() {
    cin >> n >> m;
    vector<vector<char>> grid(n, vector<char>(m));
    vector<vector<int>> distM(n, vector<int>(m, 1e9));
    vector<vector<int>> distA(n, vector<int>(m, 1e9));
    vector<vector<char>> from(n, vector<char>(m));
    queue<pair<int,int>> mq;
    pair<int,int> A;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin >> grid[i][j];
            if(grid[i][j] == 'A')
                A = {i,j};
            if(grid[i][j] == 'M'){
                mq.push({i,j});
                distM[i][j] = 0;
            }
        }
    }
    while(!mq.empty()){
        auto [x,y] = mq.front();
        mq.pop();
        for(int k=0;k<4;k++){
            int nx = x + dx[k];
            int ny = y + dy[k];

            if(nx < 0 || ny < 0 || nx >= n || ny >= m) continue;
            if(grid[nx][ny] == '#') continue;

            if(distM[nx][ny] > distM[x][y] + 1){
                distM[nx][ny] = distM[x][y] + 1;
                mq.push({nx,ny});
            }
        }
    }
    queue<pair<int,int>> q;
    q.push(A);
    distA[A.first][A.second] = 0;
    while(!q.empty()){
        auto [x,y] = q.front();
        q.pop();
        if(x == 0 || y == 0 || x == n-1 || y == m-1){
            string rs;
            int cx = x, cy = y;

            while(!(cx == A.first && cy == A.second)){
                char ch = from[cx][cy];
                rs.push_back(ch);

                if(ch == 'L') cy++;
                if(ch == 'R') cy--;
                if(ch == 'U') cx++;
                if(ch == 'D') cx--;
            }

            reverse(all(rs));

            cout << "YES" << el;
            cout << rs.size() << el;
            cout << rs << el;
            return;
        }

        for(int k = 0;k < 4; k++){
            int nx = x + dx[k];
            int ny = y + dy[k];

            if(nx < 0 || ny < 0 || nx >= n || ny >= m) continue;
            if(grid[nx][ny] == '#') continue;

            int nd = distA[x][y] + 1;

            if(nd < distM[nx][ny] && distA[nx][ny] == 1e9){
                distA[nx][ny] = nd;
                from[nx][ny] = dirc[k];
                q.push({nx,ny});
            }
        }
    }

    cout << "NO" << el;
}

signed main() {
    FlashIO();
    int tests = 1;
    while(tests--) solve();
    return 0;
}
