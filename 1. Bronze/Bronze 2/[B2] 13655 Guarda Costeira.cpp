#include <iostream>
#include <cmath>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

bool Catch(int d, int f, int g)
{
    double l = sqrt(12 * 12 + d * d);
    return 12. / f >= 1. * l / g;
}

int main()
{
    FastIO;

    while (true)
    {
        int d, f, g;
        cin >> d >> f >> g;
        if (cin.eof()) break;

        bool result = Catch(d, f, g);
        cout << (result ? 'S' : 'N') << '\n';
    }
}