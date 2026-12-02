// مثال محلول إضافي: كلاس Point بعدة عوامل (+  -  ==  <<)
#include <iostream>
using namespace std;

class Point {
    int x, y;
public:
    Point(int a = 0, int b = 0) : x(a), y(b) {}

    Point operator+(const Point& p) const { return Point(x + p.x, y + p.y); }
    Point operator-(const Point& p) const { return Point(x - p.x, y - p.y); }
    bool operator==(const Point& p) const { return x == p.x && y == p.y; }

    // << يجب أن يكون دالة friend (الطرف الأيسر هو cout وليس Point)
    friend ostream& operator<<(ostream& os, const Point& p) {
        return os << "(" << p.x << ", " << p.y << ")";
    }
};

int main() {
    Point a(1, 2), b(3, 4);
    cout << "a + b = " << a + b << endl;           // (4, 6)
    cout << "b - a = " << b - a << endl;           // (2, 2)
    cout << "a == b ? " << (a == b) << endl;       // 0
    cout << "a == a ? " << (a == Point(1, 2)) << endl;   // 1
    return 0;
}
