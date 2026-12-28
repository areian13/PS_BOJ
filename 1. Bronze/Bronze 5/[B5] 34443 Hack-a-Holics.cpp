#include <iostream>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

int main()
{
    FastIO;

    int n, c, p;
    cin >> n >> c >> p;

    int result = n * p;
    cout << result << '\n';
}