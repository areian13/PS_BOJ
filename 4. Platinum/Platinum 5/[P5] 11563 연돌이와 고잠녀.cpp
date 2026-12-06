#include <iostream>
#include <cstdio>
#include <vector>
#include <cfloat>
#include <cmath>
#include <algorithm>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

const double INF = DBL_MAX;

struct Point
{
    double x, y;
    friend auto operator <=> (const Point& a, const Point& b) = default;
};
struct Segment
{
    Point a, b;
};

Point IP(Segment& s, Point& p)
{
    auto& [p0, p1] = s;
    if (p0.x == p1.x) return { p0.x, p.y };

    double l = (p1.y - p0.y) / (p1.x - p0.x);
    double a = -l, b = 1, c = l * p0.x - p0.y;

    double k = (a * p.x + b * p.y + c) / (a * a + b * b);
    return { p.x - a * k, p.y - b * k };
}

double dist(const Point& a, const Point& b)
{
    double dx = a.x - b.x;
    double dy = a.y - b.y;
    return sqrt(dx * dx + dy * dy);
}
double dist(Segment& s, Point& p)
{
    auto& [p0, p1] = s;
    auto [x, y] = IP(s, p);

    if (min(p0.x, p1.x) <= x && x <= max(p0.x, p1.x) && 
        min(p0.y, p1.y) <= y && y <= max(p0.y, p1.y))
        return dist({ x,y }, p);
    return min(dist(p0, p), dist(p1, p));
}
double dist(Segment& a, Segment& b)
{
    return min({
        dist(a, b.a), dist(a, b.b),
        dist(b, a.a), dist(b, a.b)
    });
}

int main()
{
    FastIO;

    int n, m;
    cin >> n >> m;

    vector<Segment> sc(n), aa(m);
    for (auto& [a, b] : sc)
        cin >> a.x >> a.y >> b.x >> b.y;
    for (auto& [a, b] : aa)
        cin >> a.x >> a.y >> b.x >> b.y;

    double result = INF;
    for (auto& a : sc)
    {
        for (auto& b : aa)
            result = min(result, dist(a, b));
    }
    printf("%.6lf\n", result);
}