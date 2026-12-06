#include <iostream>
#include <vector>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

bool IsVisible(int i, int j, vector<int>& h)
{
    double a = 1. * (h[j] - h[i]) / (j - i);
    for (int k = i + 1; k < j; k++)
    {
        if (a * (k - i) + h[i] <= h[k])
            return false;
    }
    return true;
}

int main()
{
    FastIO;

    int n;
    cin >> n;

    vector<int> h(n);
    for (int i = 0; i < n; i++)
        cin >> h[i];

    vector<vector<bool>> grid(n, vector<bool>(n, false));
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (IsVisible(i, j, h))
                grid[i][j] = grid[j][i] = true;
        }
    }

    pair<int, int> result = { 0,0 };
    for (int i = 0; i < n; i++)
    {
        int sum = 0;
        for (int j = 0; j < n; j++)
            sum += grid[i][j];
        if (sum > result.second)
            result = { i, sum };
    }
    cout << result.second << '\n';
}