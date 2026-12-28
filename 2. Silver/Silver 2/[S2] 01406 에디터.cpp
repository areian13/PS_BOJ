#include <iostream>
#include <string>
#include <list>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

int main()
{
    FastIO;

    string s;
    int m;
    cin >> s >> m;

    list<char> result(s.begin(), s.end());
    auto it = result.end();
    for (int i = 0; i < m; i++)
    {
        char c;
        cin >> c;

        if (c == 'L' && it != result.begin()) it--;
        if (c == 'D' && it != result.end()) it++;
        if (c == 'B' && it != result.begin()) it = result.erase(--it);
        if (c == 'P')
        {
            char k;
            cin >> k;
            result.insert(it, k);
        }
    }

    for (char c : result)
        cout << c;
    cout << '\n';
}