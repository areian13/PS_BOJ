#include <iostream>
#include <vector>
#include <cmath>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

bool Fractal(int r, int c, int N, int K, int n, int k)
{
    if (N == 1) return false;
    if (N / 2 - K / 2 <= r && r <= N / 2 + (K - 1) / 2 &&
        N / 2 - K / 2 <= c && c <= N / 2 + (K - 1) / 2)
        return true;

    N /= n, K /= n;
    return Fractal(r % N, c % N, N, K, n, k);
}
int main()
{
    FastIO;

    int s, n, k, r1, r2, c1, c2;
    cin >> s >> n >> k >> r1 >> r2 >> c1 >> c2;

    for (int r = r1; r <= r2; r++)
    {
        for (int c = c1; c <= c2; c++)
            cout << Fractal(r, c, pow(n, s), k * pow(n, s - 1), n, k);
        cout << '\n';
    }
}