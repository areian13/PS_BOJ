#include <iostream>
#include <cmath>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

int main()
{
    FastIO;

    int n, m, x, y, k;
    cin >> n >> m >> x >> y >> k;
    x--, y--;

    int result = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (i == x && j == y) continue;
            if (abs(i - x) + abs(j - y) > k) continue;
            result++;
        }
    }
    cout << result << '\n';
}