#include <iostream>
#include <vector>
#include <queue>


#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

struct Pos
{
    int r, c, w;
    friend bool operator < (const Pos& a, const Pos& b)
    {
        return a.w < b.w;
    }
};

vector<int> dr = { 0,1,0,-1 };
vector<int> dc = { 1,0,-1,0 };

void MaxCorn(int k, vector<vector<int>>& corn)
{
    int n = corn.size();
    int m = corn[0].size();

    vector<vector<bool>> visit(n, vector<bool>(m, false));
    priority_queue<Pos> prq;
    for (int i = 0; i < n; i++)
    {
        prq.push({ i,0,corn[i][0] });
        if (m != 1) prq.push({ i,m - 1,corn[i][m - 1] });
        visit[i][0] = visit[i][m - 1] = true;
    }
    for (int j = 1; j < m - 1; j++)
    {
        prq.push({ 0,j,corn[0][j] });
        if (n != 1) prq.push({ n - 1,j,corn[n - 1][j] });
        visit[0][j] = visit[n - 1][j] = true;
    }

    for (int o = 0; o < k; o++)
    {
        auto [r, c, w] = prq.top();
        prq.pop();
        cout << r + 1 << ' ' << c + 1 << '\n';

        for (int i = 0; i < 4; i++)
        {
            int nr = r + dr[i];
            int nc = c + dc[i];

            if (nr < 0 || nr >= n || nc < 0 || nc >= m)
                continue;
            if (visit[nr][nc])
                continue;

            prq.push({ nr,nc,corn[nr][nc] });
            visit[nr][nc] = true;
        }
    }
}

int main()
{
    FastIO;

    int n, m;
    cin >> n >> m;

    vector<vector<int>> corn(n, vector<int>(m));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
            cin >> corn[i][j];
    }

    int k;
    cin >> k;

    MaxCorn(k, corn);
}