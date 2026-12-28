#include <iostream>
#include <cstdio>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

int Gambling(int n, int m)
{
    if (n % 10'000 == m % 10'000) return 3'000;
    if (n % 1'000 == m % 1'000) return 500;
    if (n % 100 == m % 100) return 50;
    if (((n + 99) % 100) / 4 == (m + 99) % 100 / 4) return 16;
    return 0;
}

int main()
{
    FastIO;

    while (true)
    {
        double v;
        int n, m;
        cin >> v >> n >> m;
        if (v == 0 && n == 0 && m == 0) break;

        int result = Gambling(n, m);
        printf("%.2lf\n", result * v);
    }
}