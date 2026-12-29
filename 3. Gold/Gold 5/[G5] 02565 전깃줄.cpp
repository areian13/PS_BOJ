#include <iostream>
#include <vector>
#include <algorithm>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

const int MAX_N = 500;

vector<int> indexlize(vector<pair<int, int>>& edges, bool flag)
{
    int m = edges.size();
    vector<int> arr(m);
    if (flag)
    {
        sort(edges.begin(), edges.end());
        for (int i = 0; i < m; i++)
            arr[i] = edges[i].second;
    }
    else
    {
        sort(edges.begin(), edges.end(),
            [](auto& a, auto& b) { return a.second < b.second; }
        );
        for (int i = 0; i < m; i++)
            arr[i] = edges[i].first;
    }
    return arr;
}

int LIS(vector<int> arr)
{
    int n = arr.size();

    vector<int> dp(n, 1);
    int result = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            if (arr[j] < arr[i])
                dp[i] = max(dp[i], dp[j] + 1);
        }
        result = max(result, dp[i]);
    }
    return result;
}

int main()
{
    FastIO;

    int m;
    cin >> m;

    vector<pair<int, int>> edges(m);
    for (auto& [a, b] : edges)
        cin >> a >> b;

    int result = m - max(LIS(indexlize(edges, false)), LIS(indexlize(edges, true)));
    cout << result << '\n';
}