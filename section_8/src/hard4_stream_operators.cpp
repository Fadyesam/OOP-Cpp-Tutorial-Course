// سؤال صعب 4: العاملان << و >> يجب أن يكونا friend (ويرجعان المجرى)
#include <iostream>
#include <sstream>
using namespace std;

class Point {
    int x, y;
public:
    Point(int a = 0, int b = 0) : x(a), y(b) {}

    friend ostream& operator<<(ostream& os, const Point& p) {
        return os << "(" << p.x << ", " << p.y << ")";    // نرجع os لتعمل السلسلة cout << a << b
    }
    friend istream& operator>>(istream& is, Point& p) {
        return is >> p.x >> p.y;                          // Point& غير const لأننا نعدّله
    }
};

int main() {
    Point p(3, 4), q;
    istringstream in("7 8");          // مصدر إدخال تجريبي بدل الكيبورد
    in >> q;
    cout << "p = " << p << ", q = " << q << endl;     // p = (3, 4), q = (7, 8)
    return 0;
}
