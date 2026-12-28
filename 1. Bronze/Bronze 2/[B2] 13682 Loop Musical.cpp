#include <iostream>
#include <vector>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

int main()
{
    FastIO;

    while (true)
    {
        int n;
        cin >> n;
        if (n == 0) break;

        vector<int> h(n);
        for (int i = 0; i < n; i++)
            cin >> h[i];

        int result = 0;
        for (int i = 0; i < n; i++)
        {
            int p = (i - 1 + n) % n, j = (i + 1) % n;
            result += (h[p] <= h[i] && h[i] >= h[j])
                || (h[p] >= h[i] && h[i] <= h[j]);
        }
        cout << result << '\n';
    }
}