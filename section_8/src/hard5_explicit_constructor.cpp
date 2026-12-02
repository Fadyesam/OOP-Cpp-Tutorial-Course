// سؤال صعب 5: متى يصبح "return x;" خطأً فعليًا؟ مع الكلمة explicit
#include <iostream>
using namespace std;

class Number {
    int x;
public:
    explicit Number(int a = 0) : x(a) {}      // explicit: يمنع التحويل التلقائي من int

    Number operator+(const Number& n) const {
        // return x + n.x;                    // خطأ ترجمة: لا تحويل تلقائي من int إلى Number
        return Number(x + n.x);               // الصحيح: نبني الكائن صراحة
    }
    void show() const { cout << x << endl; }
};

int main() {
    Number a(1), b(2);
    (a + b).show();        // 3
    // Number c = 5;       // خطأ: explicit
    // a + 5;              // خطأ: لا تحويل تلقائي لـ 5 إلى Number
    a + Number(5);         // سليم
    return 0;
}
