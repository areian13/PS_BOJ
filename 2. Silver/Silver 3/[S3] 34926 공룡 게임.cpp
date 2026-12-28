#include <iostream>
#include <string>
#include <vector>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

int main()
{
    FastIO;

    int n, k;
    string s;
    cin >> n >> k >> s;

    vector<bool> dp(n, false);
    dp[0] = true;
    for (int i = 1; i < n; i++)
    {
        if (s[i] == '#') continue;
        dp[i] = dp[i - 1];
        if (i - k >= 0 && dp[i - k])
            dp[i] = true;
    }

    cout << (dp[n - 1] ? "YES" : "NO") << '\n';
}