#include <iostream>
#include <string>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

string Encode(string& w, string& s)
{
    string t;
    for (char c : w)
        if (t.find(c) == -1) t += c;
    for (char c = 'A'; c <= 'Z'; c++)
        if (t.find(c) == -1) t += c;

    string result;
    for (char c : s)
        result += t[c - 'A'];
    return result;
}

int main()
{
    FastIO;

    string w, s;
    cin >> w >> s;

    string result = Encode(w, s);
    cout << result << '\n';
}