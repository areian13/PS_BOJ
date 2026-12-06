#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

const string d = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
int ctov(char c) { return d.find(c); }

struct B36
{
    vector<int> vs;

    B36() { vs = { 0 }; }
    B36(const string& s)
    {
        int n = s.size();
        vs.resize(n, 0);
        for (int i = 0; i < n; i++)
            vs[i] = ctov(s[n - i - 1]);
        while (vs.size() > 1 && vs.back() == 0)
            vs.pop_back();
    }

    friend bool operator < (const B36& a, const B36& b)
    {
        if (a.vs.size() != b.vs.size()) return a.vs.size() < b.vs.size();
        for (int i = a.vs.size() - 1; i >= 0; i--)
            if (a.vs[i] != b.vs[i]) return a.vs[i] < b.vs[i];
        return false;
    }

    friend B36 operator + (const B36& a, const B36& b)
    {
        int n = a.vs.size(), m = b.vs.size();

        B36 c; c.vs.resize(max(n, m), 0);
        int flag = 0;
        for (int i = 0; i < max(n, m); i++)
        {
            int v = (i < a.vs.size() ? a.vs[i] : 0)
                + (i < b.vs.size() ? b.vs[i] : 0)
                + flag;
            c.vs[i] = v % 36;
            flag = v / 36;
        }
        c.vs.push_back(flag);

        while (c.vs.size() > 1 && c.vs.back() == 0)
            c.vs.pop_back();

        return c;
    }

    friend istream& operator>> (istream& is, B36& b)
    {
        string s; is >> s;
        b = B36(s);
        return is;
    }
    friend ostream& operator<< (ostream& os, const B36& b)
    {
        int n = b.vs.size();
        for (int i = n - 1; i >= 0; i--)
            os << d[b.vs[i]];
        return os;
    }
};

B36 Gain(char d, vector<B36>& nums)
{
    int v = ctov(d);

    B36 result;
    for (auto& num : nums)
    {
        int n = num.vs.size();

        B36 gap; gap.vs.resize(n, 0);
        for (int i = 0; i < n; i++)
        {
            if (num.vs[i] == v)
                gap.vs[i] = 35 - v;
        }
        result = result + gap;
    }
    return result;
}

int main()
{
    FastIO;

    int n;
    cin >> n;

    vector<B36> nums(n);
    for (auto& num : nums)
        cin >> num;

    vector<B36> gains(36);
    for (int i = 0; i < 36; i++)
        gains[i] = Gain(d[i], nums);
    sort(gains.begin(), gains.end());

    int k;
    cin >> k;

    B36 result;
    for (int i = 0; i < n; i++)
        result = result + nums[i];
    for (int i = 35; i > 35 - k; i--)
        result = result + gains[i];
    
    cout << result << '\n';
}