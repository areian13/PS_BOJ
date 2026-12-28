#include <iostream>
#include <string>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

int main()
{
    FastIO;

    int n;
    string s;
    cin >> n >> s;

    for (int i = 0; i < n; i++)
    {
        if (s.substr(i, 3) == "joi")
            s[i] = 'J', s[i + 1] = 'O', s[i + 2] = 'I';
    }
    cout << s << '\n';
}