// سؤال صعب 1: لماذا 5 + c1 تفشل مع الدالة العضو وتنجح مع friend؟
#include <iostream>
using namespace std;

class M {                                   // + كدالة عضو
public:
    int v;
    M(int a = 0) : v(a) {}
    M operator+(const M& o) const { return M(v + o.v); }
};

class F {                                   // + كدالة friend
public:
    int v;
    F(int a = 0) : v(a) {}
    friend F operator+(const F& a, const F& b) { return F(a.v + b.v); }
};

int main() {
    M m(1);
    F f(1);
    cout << (m + 5).v << endl;      // سليمة: m.operator+(M(5))
    // cout << (5 + m).v;           // خطأ: 5 ليس كائنًا فلا يستدعي دالة عضو
    cout << (f + 5).v << endl;      // سليمة: operator+(f, F(5))
    cout << (5 + f).v << endl;      // سليمة: operator+(F(5), f)
    return 0;
}
