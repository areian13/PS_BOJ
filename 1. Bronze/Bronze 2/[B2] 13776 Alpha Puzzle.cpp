#include <iostream>
#include <array>
#include <string>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

int main()
{
    FastIO;

    int n;
    cin >> n;
    cin.ignore();

    array<bool, 26> has = { false, };
    string result;
    for (int i = 0; i < n; i++)
    {
        string s;
        getline(cin, s);

        for (char c : s)
        {
            if (c == ' ') continue;
            if (has[c - 'A']) continue;
            has[c - 'A'] = true;
            result += c;
        }
    }
    cout << result << '\n';
}