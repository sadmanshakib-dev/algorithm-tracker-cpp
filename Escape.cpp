#include <bits/stdc++.h>
using namespace std;
#define int long long
#define all(x) x.begin(), x.end()
#define allr(x) x.rbegin(), x.rend()
#define ckk cout << "OK TILL HERE" << endl;
const int MOD = 1e9 + 7;
const int maxn = 2e5 + 7;
const int INF = 1e18;
#define Bismillah()               \
    ios_base::sync_with_stdio(0); \
    cin.tie(0);                   \
    cout.tie(0);

int n, m;
string grid[1005];
bool vis[1005][1005];

int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

bool isValid(int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < m && grid[x][y] == '.' && !vis[x][y];
}

void solve() {
    int start_x = -1, start_y = -1;
    cin >> n >> m;
    for (int i = 0; i < n; ++i) {
        cin >> grid[i];
        for (int j = 0; j < m; ++j) {
            vis[i][j] = false;
            if (grid[i][j] == '$') {
                start_x = i;
                start_y = j;
            }
        }
    }

    queue<tuple<int, int, int>> q;
    q.push({start_x, start_y, 0});
    vis[start_x][start_y] = true;

    while (!q.empty()) {
        int x = get<0>(q.front());
        int y = get<1>(q.front());
        int d = get<2>(q.front());
        q.pop();

        if (x == 0 || y == 0 || x == n - 1 || y == m - 1) {
            cout << d + 1 << endl;
            return;
        }

        for (int dir = 0; dir < 4; dir++) {
            int nx = x + dx[dir];
            int ny = y + dy[dir];
            if (isValid(nx, ny)) {
                vis[nx][ny] = true;
                q.push({nx, ny, d + 1});
            }
        }
    }

    cout << -1 << endl;
}
signed main() {
    Bismillah();
    int t = 1;
    // cin >> t;

    for (int tc = 1; tc <= t; tc++) {
        // cout << "Case " << tc << ": ";
        solve();
    }
}
