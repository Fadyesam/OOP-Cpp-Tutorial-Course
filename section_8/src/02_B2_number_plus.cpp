// Section B - Q2: اكتشف الخطأ (Number) - النسخة الصحيحة
#include <iostream>
using namespace std;

class Number {
    int x;
public:
    Number(int a = 0) : x(a) {}

    // الكود الغلط في الشيت:
    //     Number operator+(Number n) {
    //         x = x + n.x;      // بيغيّر x بتاع الكائن الشمال
    //         return x;         // بيرجّع int بدل Number
    //     }

    // التصحيح: نحسب في كائن مؤقت temp ونرجّعه
    Number operator+(Number n) {
        Number temp;
        temp.x = x + n.x;
        return temp;
    }

    void display() { cout << x << endl; }
};

int main() {
    Number a(10), b(5);
    Number c = a + b;
    a.display();   // 10  (a ما اتغيّرتش)
    b.display();   // 5
    c.display();   // 15
    return 0;
}
