#include <iostream>
#include <string>
#include <vector>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

int Oper(int i, int j, string& s, vector<vector<int>>& dp)
{
    int n = s.size();
    if (i >= j) return 0;
    if (dp[i][j] != n + 1) return dp[i][j];
    if (s[i] == s[j]) return Oper(i + 1, j - 1, s, dp);

    int a = Oper(i + 1, j, s, dp);
    int b = Oper(i, j - 1, s, dp);
    int c = Oper(i + 1, j - 1, s, dp);
    return dp[i][j] = min({ a,b,c }) + 1;
}

int Palin(string& s)
{
    int n = s.size();
    vector<vector<int>> dp(n, vector<int>(n, n + 1));
    return Oper(0, n - 1, s, dp);
}

int main()
{
    FastIO;

    string s;
    cin >> s;

    int n = s.size();
    int result = Palin(s);
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            swap(s[i], s[j]);
            result = min(result, Palin(s) + 1);
            swap(s[i], s[j]);
        }
    }
    cout << result << '\n';
}