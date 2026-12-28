#include <iostream>
#include <stack>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

int main()
{
    FastIO;

    int n;
    cin >> n;

    stack<pair<int, int>> stk;
    int result = 0;
    for (int i = 0; i < n; i++)
    {
        bool f;
        cin >> f;

        if (f)
        {
            int a, t;
            cin >> a >> t;
            stk.push({ a,t });
        }

        if (!stk.empty())
        {
            auto [a, t] = stk.top();
            stk.pop();

            if (t == 1) result += a;
            else stk.push({ a,t - 1 });
        }
    }
    cout << result << '\n';
}