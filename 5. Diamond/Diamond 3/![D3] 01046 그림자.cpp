#include <iostream>
#include <cstdio>
#include <vector>
#include <algorithm>
#include <cmath>
#include <set>
#include <map>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

using Real = long double;

const Real EPS = 1e-7;
bool IsZero(Real v) { return abs(v) < EPS; }

struct Point
{
    Real x, y;

    friend Point operator + (const Point& a, const Point& b) { return { a.x + b.x,a.y + b.y }; }
    friend Point operator - (const Point& a, const Point& b) { return { a.x - b.x,a.y - b.y }; }
    friend Point operator * (const Point& a, Real d) { return { a.x * d,a.y * d }; }

    friend Real operator * (const Point& a, const Point& b) { return a.x * b.x + a.y * b.y; }
    friend Real operator / (const Point& a, const Point& b) { return a.x * b.y - a.y * b.x; }

    friend bool operator == (const Point& a, const Point& b) { return IsZero(a.x - b.x) && IsZero(a.y - b.y); }
    friend bool operator < (const Point& a, const Point& b)
    {
        if (!IsZero(a.x - b.x)) return a.x < b.x;
        return a.y < b.y;
    }

    static Real Dist(const Point& a, const Point& b)
    {
        Point d = a - b;
        return sqrt(d.x * d.x + d.y * d.y);
    }
    static int CCW(const Point& a, const Point& b, const Point& c)
    {
        Real ccw = (b.x - a.x) * (c.y - a.y)
            - (b.y - a.y) * (c.x - a.x);
        return IsZero(ccw) ? 0 : (ccw > 0 ? +1 : -1);
    }
};
struct Line
{
    Point a, b;

    static bool OnSegment(const Line& l, const Point& p)
    {
        return Point::CCW(l.a, l.b, p) == 0
            && min(l.a.x, l.b.x) <= p.x && p.x <= max(l.a.x, l.b.x)
            && min(l.a.y, l.b.y) <= p.y && p.y <= max(l.a.y, l.b.y);
    }
    static vector<Point> GetInters(const Line& l0, const Line& l1)
    {
        auto& [a, b] = l0;
        auto& [c, d] = l1;

        int ab_cd = Point::CCW(a, b, c) * Point::CCW(a, b, d);
        int cd_ab = Point::CCW(c, d, a) * Point::CCW(c, d, b);

        if (ab_cd < 0 && cd_ab < 0)
            return { a + (b - a) * (((c - a) / (d - c)) / ((b - a) / (d - c))) };

        set<Point> inters;
        if (OnSegment(l0, c)) inters.insert(c);
        if (OnSegment(l0, d)) inters.insert(d);
        if (OnSegment(l1, a)) inters.insert(a);
        if (OnSegment(l1, b)) inters.insert(b);
        return vector<Point>(inters.begin(), inters.end());
    }
};

struct Wall
{
    Point p[4];

    Wall(int x, int y)
    {
        p[0] = { x - .5, y - .5 };
        p[1] = { x + .5, y - .5 };
        p[2] = { x + .5, y + .5 };
        p[3] = { x - .5, y + .5 };
    }
};

Real Shadow(Point& light, vector<Wall>& walls)
{


}

int main()
{
    FastIO;

    int n, m;
    cin >> n >> m;

    vector<Wall> walls;
    for (int i = 0; i <= n + 1; i++)
        walls.push_back(Wall(i, 0)), walls.push_back(Wall(i, m + 1));
    for (int j = 1; j <= m; j++)
        walls.push_back(Wall(0, j)), walls.push_back(Wall(n + 1, j));

    Point light;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            char c;
            cin >> c;

            if (c == '*') light = Point(i, j);
            else if (c == '#') walls.push_back(Wall(i, j));
        }
    }
    printf("%.9llf\n", Shadow(light, walls));
}