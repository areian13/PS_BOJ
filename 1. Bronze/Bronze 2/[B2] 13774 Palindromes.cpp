#include <iostream>
#include <string>
#include <algorithm>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

bool IsPalin(string s)
{
    string t = s;
    reverse(t.begin(), t.end());
    return s == t;
}

string Palin(string& s)
{
    int n = s.size();
    for (int i = 0; i < n; i++)
    {
        string t = s.substr(0, i) + s.substr(i + 1);
        if (IsPalin(t)) return t;
    }
    return "not possible";
}

int main()
{
    FastIO;

    while (true)
    {
        string s;
        cin >> s;
        if (s == "#") break;

        string result = Palin(s);
        cout << result << '\n';

    }
}