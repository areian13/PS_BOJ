#include <iostream>
#include <string>
#include <algorithm>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

int main()
{
    FastIO;

    while (true)
    {
        char d;
        string n;
        cin >> d >> n;

        if (d == '0' && n == "0")
            break;

        string result = "0";
        for (char c : n)
            if (c != d)result += c;

        reverse(result.begin(), result.end());
        while (result.size() > 1 && result.back() == '0')
            result.pop_back();
        reverse(result.begin(), result.end());

        cout << result << '\n';
    }
}