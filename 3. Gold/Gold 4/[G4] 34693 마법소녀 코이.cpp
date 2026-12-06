#include <iostream>
#include <array>
#include <cmath>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

array<int, 3> Shield(int k)
{
    int a = 0;
    while (true)
    {
        a++;
        if (a * a * 3 == k)
            return { a,a,a };

        int r = k - a * a;
        if (r == 0) return { a,1,-1 };
        if (r % 2 == 0) continue;

        int c = (r - 1) / 2;
        int b = c + 1;
        if (c == 0) continue;

        for (int i = 0; i < 2; i++)
        {
            if (a * a + b * b - c * c == k)
                return { a,abs(b),-abs(c) };
            swap(b, c);
        }
    }
    return { 0,0,0 };
}

int main()
{
    FastIO;

    int TC;
    cin >> TC;

    for (int tc = 1; tc <= TC; tc++)
    {
        int k;
        cin >> k;

        auto [a, b, c] = Shield(k);
        printf("%d %c %d %c %d\n", a, (b > 0 ? '+' : '-'), abs(b), (c > 0 ? '+' : '-'), abs(c));
    }
}