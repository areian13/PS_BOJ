#include <iostream>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

int main()
{
    FastIO;

    int h1, h2, h3;
    long long n;
    cin >> h1 >> h2 >> h3 >> n;

    long long result = (h3 * 2 + h2) * (n / 2) + (n & 1 ? h1 + h2 + h3 : 0);
    cout << result << '\n';
}