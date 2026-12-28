#include <iostream>
#include <deque>
#include <stack>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

int main()
{
    FastIO;

    int n;
    cin >> n;

    deque<char> deq;
    stack<bool> stk;
    for (int i = 0; i < n; i++)
    {
        int f;
        cin >> f;

        if (f == 1 || f == 2)
        {
            char c;
            cin >> c;
            if (f == 1) deq.push_back(c);
            else deq.push_front(c);
            stk.push(f - 1);
        }
        else if (!stk.empty())
        {
            if (!stk.top()) deq.pop_back();
            else deq.pop_front();
            stk.pop();
        }
    }

    if (stk.empty()) cout << '0' << '\n';
    else
    {
        for (char c : deq)
            cout << c;
        cout << '\n';
    }
}