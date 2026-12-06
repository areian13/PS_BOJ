#include <iostream>
#include <string>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

const string mo = "aeiou";

bool IsFun(string& s)
{
    string t;
    for (char c : s)
        if (mo.find(c) != -1) t += c;

    int m = t.size();
    for (int i = 0; i < m; i++)
    {
        if (t[i] != t[m - 1 - i])
            return false;
    }
    return true;
}

int main()
{
    FastIO;

    string s;
    cin >> s;

    bool result = IsFun(s);
    cout << (result ? 'S' : 'N') << '\n';
}