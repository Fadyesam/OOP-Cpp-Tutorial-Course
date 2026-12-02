// Section C - Q2: ما ناتج البرنامج؟ (العامل الأحادي -)
#include <iostream>
using namespace std;

class Number {
    int n;
public:
    Number(int x = 0) : n(x) {}

    // عامل أحادي كدالة عضو: بدون باراميترات
    Number operator-() {
        return -n;     // -15 بتتحول لـ Number(-15) عن طريق الـ Constructor
    }

    void display() { cout << n << endl; }
};

int main() {
    Number num(15);
    Number neg = -num;   // num.operator-()
    num.display();       // 15  (num ما اتغيّرش)
    neg.display();       // -15
    return 0;
}
// الناتج:
// 15
// -15
