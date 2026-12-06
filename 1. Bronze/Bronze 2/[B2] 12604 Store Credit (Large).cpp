#include <iostream>
#include <cstdio>
#include <vector>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

int main()
{
    FastIO;

    int TC;
    cin >> TC;

    for (int tc = 1; tc <= TC; tc++)
    {
        int c, l;
        cin >> c >> l;

        vector<int> p(l);
        for (int i = 0; i < l; i++)
            cin >> p[i];

        pair<int, int> result;
        for (int i = 0; i < l - 1; i++)
        {
            for (int j = i + 1; j < l; j++)
            {
                if (p[i] + p[j] == c)
                    result = { i,j };
            }
        }

        printf("Case #%d: %d %d\n", tc, result.first + 1, result.second + 1);
    }
}