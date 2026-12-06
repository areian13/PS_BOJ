#include <iostream>
#include <vector>
#include <bit>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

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

    vector dp(1 << n, vector(n, 10));
    dp[1][0] = 0;
    int result = 1;

    for (int state = 1; state < (1 << n); state++)
    {
        for (int u = 0; u < n; u++)
        {
            int k = dp[state][u];
            if (k == 10) continue;

            result = max(result, popcount(1u * state));
            for (int v = 1; v < n; v++)
            {
                if (p[u][v] < k || state & (1 << v)) continue;
                
                int next = state | (1 << v);
                dp[next][v] = min(dp[next][v], p[u][v]);
            }
        }
    }

    cout << result << '\n';
}