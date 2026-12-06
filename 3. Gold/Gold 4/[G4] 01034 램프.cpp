#include <iostream>
#include <map>
#include <string>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

bool CanOn(const string& row, int k)
{
    int m = row.size();

    int cnt = 0;
    for (char c : row)
        cnt += c - '0';
    cnt = m - cnt;

    if (k < cnt) return false;
    k -= cnt;
    return k % 2 == 0;
}

int main()
{
    FastIO;

    int n, m;
    cin >> n >> m;

    map<string, int> rows;
    for (int i = 0; i < n; i++)
    {
        string row;
        cin >> row;
        rows[row]++;
    }

    int k;
    cin >> k;

    int result = 0;
    for (auto& [row, cnt] : rows)
    {
        if (CanOn(row, k))
            result = max(result, cnt);
    }
    cout << result << '\n';
}