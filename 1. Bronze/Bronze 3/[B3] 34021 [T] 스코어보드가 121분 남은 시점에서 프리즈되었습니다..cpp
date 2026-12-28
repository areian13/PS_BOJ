#include <iostream>
#include <cstdio>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

int main()
{
    FastIO;

    int TC;
    cin >> TC;

    for (int tc = 1; tc <= TC; tc++)
    {
        int n, m, l;
        cin >> n >> m >> l;

        int result = l;
        for (int i = 0; i < n; i++)
        {
            int s;
            cin >> s;
            if (s != -1) result = max(result, m - s);
        }
        printf("The scoreboard has been frozen with %d %s remaining.\n", result, (result == 1 ? "minute" : "minutes"));
    }
}