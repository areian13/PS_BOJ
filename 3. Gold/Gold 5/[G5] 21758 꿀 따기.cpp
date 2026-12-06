#include <iostream>
#include <vector>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

int RS(int i, int j, vector<int>& ps) { return ps[j] - ps[i - 1]; }

int main()
{
    FastIO;

    int n;
    cin >> n;

    vector<int> h(n + 1);
    for (int i = 1; i <= n; i++)
        cin >> h[i];

    vector<int> ps(n + 1, 0);
    for (int i = 1; i <= n; i++)
        ps[i] = ps[i - 1] + h[i];

    int result = 0;
    for (int i = 2; i < n; i++)
        result = max(result, RS(2, n, ps) + RS(i + 1, n, ps) - h[i]);
    for (int i = n - 1; i > 1; i--)
        result = max(result, RS(1, n - 1, ps) + RS(1, i - 1, ps) - h[i]);
    for (int i = 2; i < n; i++)
        result = max(result, RS(2, i, ps) + RS(i, n - 1, ps));
    cout << result << '\n';
}