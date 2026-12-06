#include <iostream>
#include <vector>
#include <string>
#include <cmath>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

bool IsSquare(int n)
{
    int s = sqrt(n);
    return s * s == n;
}

int LargestSquare(vector<vector<char>>& t)
{
    int n = t.size();
    int m = t[0].size();

    int result = -1;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            for (int k = -n + 1; k < n; k++)
            {
                for (int l = -m + 1; l < m; l++)
                {
                    if (k == 0 && l == 0)
                    {
                        if (IsSquare(t[i][j] - '0'))
                            result = max(result, t[i][j] - '0');
                        continue;
                    }

                    int r = i, c = j;
                    string s;
                    while (true)
                    {
                        s += t[r][c];
                        if (IsSquare(stoi(s)))
                            result = max(result, stoi(s));

                        r += k, c += l;
                        if (r < 0 || r >= n || c < 0 || c >= m)
                            break;
                    }
                }
            }
        }
    }
    return result;
}

int main()
{
    FastIO;

    int n, m;
    cin >> n >> m;

    vector<vector<char>> t(n, vector<char>(m));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
            cin >> t[i][j];
    }

    int result = LargestSquare(t);
    cout << result << '\n';
}