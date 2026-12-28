#include <iostream>
#include <vector>
#include <algorithm>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

int MaxLight(vector<int>& a, vector<int>& b)
{
    int n = a.size();
    int sum = 0;
    for (int i = 0; i < n; i++)
        if (b[i]) sum += a[i];

    int cur = (b[0] ? -a[0] : +a[0]);
    int maxDiff = cur;
    for (int i = 1; i < n; i++)
    {
        int diff = (b[i] ? -a[i] : +a[i]);
        cur = max(diff, cur + diff);
        maxDiff = max(maxDiff, cur);
    }
    return sum + maxDiff;
}

int main()
{
    FastIO;

    int n;
    cin >> n;

    vector<int> a(n), b(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    for (int i = 0; i < n; i++)
        cin >> b[i];

    int result = MaxLight(a, b);
    cout << result << '\n';
}