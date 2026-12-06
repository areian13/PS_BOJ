#include <iostream>
#include <vector>
#include <algorithm>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

int Cover(int m, vector<pair<int, int>>& li)
{
    int n = li.size();
    sort(li.begin(), li.end());

    int x = 0;
    int result = 0;
    for (int i = 0; i < n && x < m; i++)
    {
        if (li[i].first > x) return 0;

        int maxX = x;
        while (i < n && li[i].first <= x)
            maxX = max(maxX, li[i++].second);

        result++;
        x = maxX;
    }

    if (x < m) return 0;
    return result;
}

int main()
{
    FastIO;

    int m;
    cin >> m;

    vector<pair<int, int>> li;
    while (true)
    {
        int l, r;
        cin >> l >> r;

        if (l > r) swap(l, r);
        if (l == 0 && r == 0) break;
        li.push_back({ l,r });
    }

    int result = Cover(m, li);
    cout << result << '\n';
}