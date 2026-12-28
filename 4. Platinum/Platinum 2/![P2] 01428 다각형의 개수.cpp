#include <iostream>
#include <vector>
#include <set>

#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

using namespace std;

const double EPS = 1e-9;
bool Is0(double val) { return abs(val) < EPS; }

struct Point
{
    double x, y;

    friend Point operator + (const Point& a, const Point& b) { return { a.x + b.x,a.y + b.y }; }
    friend Point operator - (const Point& a, const Point& b) { return { a.x - b.x,a.y - b.y }; }
    friend Point operator * (const Point& a, double d) { return { a.x * d,a.y * d }; }

    friend auto operator <=> (const Point& a, const Point& b) = default;
    friend istream& operator >> (istream& is, Point& p)
    {
        is >> p.x >> p.y;
        return is;
    }
    friend ostream& operator << (ostream& os, const Point& p)
    {
        os << p.x << ' ' << p.y;
        return os;
    }

    static Point Rotate(const Point& p, int m)
    {
        return { p.x * m - p.y,p.x + p.y * m };
    }
};

double dot(const Point& a, const Point& b) { return a.x * b.x + a.y * b.y; }
double cross(const Point& a, const Point& b) { return a.x * b.y - a.y * b.x; }

int CCW(const Point& a, const Point& b, const Point& c)
{
    double ccw = cross(b - a, c - a);
    return (Is0(ccw) ? 0 : (ccw > 0 ? +1 : -1));
}

struct Segment
{
    Point a, b;

    friend auto operator <=> (const Segment& a, const Segment& b) = default;
    friend istream& operator >> (istream& is, Segment& l)
    {
        is >> l.a >> l.b;
        return is;
    }
    friend ostream& operator << (ostream& os, const Segment& l)
    {
        os << l.a << ' ' << l.b;
        return os;
    }
};

bool OnSegment(const Segment& l, const Point& p)
{
    auto& [a, b] = l;
    return CCW(a, b, p) == 0
        && min(a.x, b.x) <= p.x && p.x <= max(a.x, b.x)
        && min(a.y, b.y) <= p.y && p.y <= max(a.y, b.y);
}
bool IsIntersect(const Segment& l0, const Segment& l1)
{
    auto& [a, b] = l0;
    auto& [c, d] = l1;

    int ab_cd = CCW(a, b, c) * CCW(a, b, d);
    int cd_ab = CCW(c, d, a) * CCW(c, d, b);

    if (ab_cd < 0 && cd_ab < 0)
        return true;
    return OnSegment(l0, c) || OnSegment(l0, d)
        || OnSegment(l1, a) || OnSegment(l1, b);
}
Point GetIntersection(const Segment& l0, const Segment& l1)
{
    auto& [a, b] = l0;
    auto& [c, d] = l1;

    double det = cross(b - a, d - c);
    if (Is0(det)) return (b == c ? b : a);
    return a + (b - a) * (cross(c - a, d - c) / det);
}

int main()
{
    FastIO;

    int n;
    cin >> n;

    vector<Segment> segments(n);
    for (auto& seg : segments)
    {
        cin >> seg;
        auto& [a, b] = seg;

        int dx = b.x - a.x;
        int dy = b.y - a.y;

        int l = max(abs(dx), abs(dy));
        double t = (2. * 10'000 + 1) / l;

        a.x -= dx * l;
        a.y -= dy * l;
        b.x += dx * l;
        b.y += dy * l;
    }

    set<Point> v;
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            auto& a = segments[i];
            auto& b = segments[j];
            if (IsIntersect(a, b))
                v.insert(GetIntersection(a, b));
        }
    }

    for (auto& p : v)
        cout << p << '\n';

    int e = 0;
    for (int i = 0; i < n; i++)
    {
        int cnt = 0;
        for (auto& p : v)
            cnt += OnSegment(segments[i], p);
        e += max(cnt - 1, 0);
    }

    int f = 2 + e - v.size();
    cout << f - 1 << '\n';
}