#include <iostream>
#include <string>
#include <set>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

string EDF(string& s)
{
    int n = s.size();
    string result;
    for (int i = 0; i < n; i++)
    {
        set<char> c;
        for (int j = 0; j < 3; j++)
            if (i + j < n) c.insert(s[i + j]);

        if (c.size() == 3) result += 'C', i += 2;
        else result += (s[i] == 'R' ? 'S' : (s[i] == 'B' ? 'K' : 'H'));
    }
    return result;
}

int main()
{
    FastIO;

    string s;
    cin >> s;

    string result = EDF(s);
    cout << result << '\n';
}