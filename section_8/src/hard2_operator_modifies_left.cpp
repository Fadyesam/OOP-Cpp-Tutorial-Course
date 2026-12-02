// سؤال صعب 2: الخطأ الصامت - operator+ يعدّل الطرف الأيسر
#include <iostream>
using namespace std;

class BadTime {
    int h, m;
public:
    BadTime(int hh = 0, int mm = 0) : h(hh), m(mm) {}
    BadTime operator+(BadTime t) {          // كما في الورقة: يعدّل this
        m = m + t.m;
        h = h + t.h + m / 60;
        m %= 60;
        return BadTime(h, m);
    }
    void show(const char* name) { cout << name << " = " << h << "h " << m << "m" << endl; }
};

class GoodTime {
    int h, m;
public:
    GoodTime(int hh = 0, int mm = 0) : h(hh), m(mm) {}
    GoodTime operator+(const GoodTime& t) const {   // const: يمنع التعديل
        int total = (h + t.h) * 60 + (m + t.m);
        return GoodTime(total / 60, total % 60);
    }
    void show(const char* name) const { cout << name << " = " << h << "h " << m << "m" << endl; }
};

int main() {
    BadTime b1(2, 50), b2(1, 30);
    BadTime b3 = b1 + b2;
    b3.show("b3");
    b1.show("b1");        // تغيّر بالخطأ إلى 4h 20m !

    GoodTime g1(2, 50), g2(1, 30);
    GoodTime g3 = g1 + g2;
    g3.show("g3");
    g1.show("g1");        // بقي 2h 50m
    return 0;
}
