#include <iostream>
#include <bit>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

int AddBottle(unsigned int n, int k)
{
    if (popcount(n) <= k)
        return 0;

    for (int i = 0; i < k - 1; i++)
        n -= bit_floor(n);
    return bit_ceil(n) - n;
}

int main()
{
    FastIO;

    int n, k;
    cin >> n >> k;

    int result = AddBottle(n, k);
    cout << result << '\n';
}