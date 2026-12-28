#include <iostream>
#include <map>
#include <string>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

map<char, int> cnt;

int main()
{
    FastIO;

    cnt['A'] = 1;
    cnt['B'] = 2;
    cnt['D'] = 1;
    cnt['O'] = 1;
    cnt['P'] = 1;
    cnt['Q'] = 1;
    cnt['R'] = 1;

    int TC;
    cin >> TC;
    cin.ignore();

    for (int tc = 1; tc <= TC; tc++)
    {
        string s;
        getline(cin, s);

        int result = 0;
        for (char c : s)
            if (cnt.count(c)) result += cnt[c];
        cout << result << '\n';
    }
}