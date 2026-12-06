#include <iostream>
#include <vector>
#include <algorithm>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

int main()
{
    FastIO;

    int TC;
    cin >> TC;

    for (int tc = 1; tc <= TC; tc++)
    {
        int n;
        cin >> n;

        vector<pair<int, int>> wires(n);
        for (auto& [a, b] : wires)
            cin >> a >> b;

        sort(wires.begin(), wires.end());

        int result = 0;
        for (int i = 0; i < n - 1; i++)
        {
            for (int j = i + 1; j < n; j++)
                result += (wires[i].second > wires[j].second);
        }
        printf("Case #%d: %d\n", tc, result);
    }
}