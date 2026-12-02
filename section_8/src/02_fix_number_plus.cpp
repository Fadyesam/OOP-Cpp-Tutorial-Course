// Section B - Q2 (بعد التصحيح): operator+ لا يجب أن يعدّل الطرف الأيسر
#include <iostream>
using namespace std;

class Number {
    int x;
public:
    Number(int a = 0) : x(a) {}

    Number operator+(const Number& n) const {   // const: لا نعدّل أي طرف
        Number temp;
        temp.x = x + n.x;                        // النتيجة في كائن مؤقت جديد
        return temp;
    }

    void show() const { cout << x << endl; }
};

int main() {
    Number a(10), b(5);
    Number c = a + b;
    a.show();    // 10  (لم يتغير)
    b.show();    // 5
    c.show();    // 15
    return 0;
}
