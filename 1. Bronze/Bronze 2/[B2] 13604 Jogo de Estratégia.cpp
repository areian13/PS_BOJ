#include <iostream>
#include <vector>
#include <algorithm>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

int main()
{
    FastIO;

    int n, r;
    cin >> n >> r;

    vector<int> sum(n, 0);
    for (int j = 0; j < r; j++)
    {
        for (int i = 0; i < n; i++)
        {
            int v;
            cin >> v;
            sum[i] += v;
        }
    }

    int result = 0;
    for (int i = 0; i < n; i++)
    {
        if (sum[result] <= sum[i])
            result = i;
    }
    cout << result + 1 << '\n';
}