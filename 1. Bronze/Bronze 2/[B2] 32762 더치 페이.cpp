#include <iostream>
#include <cstdio>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

int main()
{
    FastIO;

    int n, m;
    cin >> n >> m;

    for (int i = 0; i < n; i++)
    {
        int s, e;
        cin >> s >> e;
    }

    int sum = 0;
    for (int i = 0; i < m; i++)
    {
        int t, p;
        cin >> t >> p;
        sum += p;
    }

    double result = 1. * sum / n;
    printf("%.4lf\n", result);
}