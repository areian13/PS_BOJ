#include <iostream>
#include <string>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

string newalp[26] = { "@", "8", "(", "|)", "3",
"#", "6", "[-]", "|", "_|",
"|<", "1", "[]\\/[]", "[]\\[]", "0",
"|D", "(,)", "|Z", "$", "']['",
"|_|", "\\/", "\\/\\/", "}{", "`/", "2" };

int main()
{
    FastIO;

    string s;
    getline(cin, s);

    for (char c : s)
    {
        char t = c | 32;
        if ('a' <= t && t <= 'z')
            cout << newalp[t - 'a'];
        else
            cout << c;
    }
    cout << '\n';
}