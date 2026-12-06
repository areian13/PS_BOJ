#include <iostream>
#include <vector>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

int TaxEvader(int u, int state, int k, vector<vector<vector<int>>>& dp, 
    vector<vector<int>>& p)
{
    int n = p.size();
    int& result = dp[state][u][k];

    if (result != -1) return result;
    if (state == (1 << n) - 1) return 1;

    result = 1;
    for (int v = 1; v < n; v++)
    {
        if (p[u][v] < k || state & (1 << v)) continue;
        result = max(result, TaxEvader(v, state | (1 << v), p[u][v], dp, p) + 1);
    }
    return result;
}

int main()
{
    FastIO;

    int n;
    cin >> n;

    vector<vector<int>> p(n, vector<int>(n));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            char c;
            cin >> c;
            p[i][j] = c - '0';
        }
    }

    vector dp(1 << n, vector(n, vector<int>(10, -1)));
    int result = TaxEvader(0, 1, 0, dp, p);
    cout << result << '\n';
}