#include <iostream>
#include <queue>
#include <vector>
using namespace std;

const int MAX = 1005;
int n, m;
vector<string> grid;
bool visited[MAX][MAX];

int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

bool isValid(int x, int y) {
    return x >= 0 && x < n && y >= 0 && y < m &&
           grid[x][y] == '.' && !visited[x][y];
}

int bfs(int startX, int startY) {
    queue<pair<pair<int, int>, int>> q;
    q.push({{startX, startY}, 0});
    visited[startX][startY] = true;

    while (!q.empty()) {
        int x = q.front().first.first;
        int y = q.front().first.second;
        int steps = q.front().second;
        q.pop();


        if (x == 0 || y == 0 || x == n - 1 || y == m - 1) {
            return steps + 1;
        }

        for (int dir = 0; dir < 4; dir++) {
            int nx = x + dx[dir];
            int ny = y + dy[dir];

            if (isValid(nx, ny)) {
                visited[nx][ny] = true;
                q.push({{nx, ny}, steps + 1});
            }
        }
    }

    return -1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    grid.resize(n);

    int startX = -1, startY = -1;

    for (int i = 0; i < n; i++) {
        cin >> grid[i];
        for (int j = 0; j < m; j++) {
            visited[i][j] = false;
            if (grid[i][j] == '$') {
                startX = i;
                startY = j;
            }
        }
    }

    int result = bfs(startX, startY);
    cout << result << '\n';

    return 0;
}
