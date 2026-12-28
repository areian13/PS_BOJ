#include <iostream>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

int main()
{
    FastIO;

    int n, x;
    cin >> n >> x;

    int result = (n - 1) * x;
    cout << result << '\n';
}