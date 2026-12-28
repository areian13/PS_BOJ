#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

void BFS(int r, vector<int>& dist, vector<vector<int>>& graph)
{
    int n = graph.size();

    int o = 0;
    queue<int> que;
    que.push(r);
    dist[r] = ++o;

    while (!que.empty())
    {
        int u = que.front();
        que.pop();

        for (int v : graph[u])
        {
            if (dist[v] != 0) continue;
            dist[v] = ++o;
            que.push(v);
        }
    }
}

int main()
{
    FastIO;

    int n, m, r;
    cin >> n >> m >> r;
    r--;

    vector<vector<int>> graph(n);
    for (int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;
        u--, v--;
        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    for (int i = 0; i < n; i++)
        sort(graph[i].begin(), graph[i].end());

    vector<int> dist(n, 0);
    BFS(r, dist, graph);
    for (int i = 0; i < n; i++)
        cout << dist[i] << '\n';
}