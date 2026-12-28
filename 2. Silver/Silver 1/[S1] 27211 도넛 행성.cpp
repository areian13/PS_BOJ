#include <iostream>
#include <vector>
#include <queue>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

vector<int> dr = { 0,1,0,-1 };
vector<int> dc = { 1,0,-1,0 };

int BFS(vector<vector<int>>& grid)
{
    int n = grid.size();
    int m = grid[0].size();

    vector<vector<bool>> visit(n, vector<bool>(m, false));
    queue<pair<int, int>> que;
    int result = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (grid[i][j] == 1 || visit[i][j])
                continue;

            result++;
            visit[i][j] = true;
            que.push({ i,j });

            while (!que.empty())
            {
                auto [r, c] = que.front();
                que.pop();

                for (int k = 0; k < 4; k++)
                {
                    int nr = (r + dr[k] + n) % n;
                    int nc = (c + dc[k] + m) % m;

                    if (visit[nr][nc] || grid[nr][nc] == 1)
                        continue;

                    visit[nr][nc] = true;
                    que.push({ nr,nc });
                }
            }
        }
    }
    return result;
}

int main()
{
    FastIO;

    int n, m;
    cin >> n >> m;

    vector<vector<int>> grid(n, vector<int>(m));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
            cin >> grid[i][j];
    }

    int result = BFS(grid);
    cout << result << '\n';
}