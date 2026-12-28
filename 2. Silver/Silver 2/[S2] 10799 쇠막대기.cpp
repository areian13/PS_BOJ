#include <iostream>
#include <stack>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

int main()
{
    FastIO;

    string s;
    cin >> s;

    int n = s.size();
    int stk = 0, result = 0;
    for (int i = 0; i < n; i++)
    {
        if (s[i] == '(') stk++;
        else if (s[i - 1] == '(') result += --stk;
        else result++, stk--;
    }
    cout << result << '\n';
}