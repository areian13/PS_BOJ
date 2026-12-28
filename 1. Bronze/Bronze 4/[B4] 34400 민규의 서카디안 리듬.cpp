#include <iostream>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

int main()
{
    FastIO;

    int TC;
    cin >> TC;

    for (int tc = 1; tc <= TC; tc++)
    {
        int t;
        cin >> t;

        bool result = (t % 25 < 17);
        cout << (result ? "ONLINE" : "OFFLINE") << '\n';
    }
}