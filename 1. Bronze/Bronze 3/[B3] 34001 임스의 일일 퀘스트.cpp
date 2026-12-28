#include <iostream>
#include <vector>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

vector<vector<int>> arcane = {
    {200,210,220},
    {210,220,225},
    {220,225,230},
    {225,230,235},
    {230,235,245},
    {235,245,250},
};
vector<vector<int>> authectic = {
    {260,265,270},
    {265,270,275},
    {270,275,280},
    {275,280,285},
    {280,285,290},
    {285,290,295},
    {290,295,300},
};
vector<vector<vector<int>>> level = { arcane,authectic };

int main()
{
    FastIO;

    int l;
    cin >> l;

    for (int i = 0; i < 2; i++)
    {
        for (auto& r : level[i])
        {
            int result = 700;
            for (int j = 0; j < 3; j++)
            {
                if (l >= r[j])
                    result -= 200;
            }
            if (result == 700) result = 0;
            cout << result << ' ';
        }
        cout << '\n';
    }
}