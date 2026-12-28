#include <iostream>
#include <cmath>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

int dist(int x1, int y1, int x2, int y2)
{
    if (x1 == x2 && y1 == y2) return 0;
    if (x1 == x2 || y1 == y2) return 1;
    if (abs(x1 - x2) == abs(y1 - y2)) return 1;
    return 2;
}

int main()
{
    FastIO;

    while (true)
    {
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;

        if (x1 == 0 && y1 == 0 && x2 == 0 && y2 == 0)
            break;

        int result = dist(x1, y1, x2, y2);
        cout << result << '\n';
    }
}