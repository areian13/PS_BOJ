#include <iostream>
#include <vector>
#include <array>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

bool IsStand(vector<array<char, 3>>& jenga)
{
    for (auto& l : jenga)
    {
        if (l[0] == '0' && l[1] == '0' ||
            l[1] == '0' && l[2] == '0')
            return false;
    }
    return true;
}

int main()
{
    FastIO;

    int TC;
    cin >> TC;

    for (int tc = 1; tc <= TC; tc++)
    {
        int n;
        cin >> n;

        vector<array<char, 3>> jenga(n);
        for (int i = 0; i < n; i++)
            cin >> jenga[i][0] >> jenga[i][1] >> jenga[i][2];

        bool result = IsStand(jenga);
        printf("Case %d: %s\n", tc, (result ? "Standing" : "Fallen"));
    }
}