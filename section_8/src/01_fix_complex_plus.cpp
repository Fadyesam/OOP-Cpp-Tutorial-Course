// Section B - Q1 (بعد التصحيح): الحل بدالة friend لتصبح 5 + c1 مسموحة
#include <iostream>
using namespace std;

class Complex {
    int real, imag;
public:
    Complex(int r = 0, int i = 0) : real(r), imag(i) {}

    // دالة غير عضو (friend): الطرفان متساويان، فيمكن للرقم 5 أن يكون على اليسار
    // يتحول 5 تلقائيًا إلى Complex(5, 0) بفضل الـ Constructor
    friend Complex operator+(const Complex& a, const Complex& b) {
        return Complex(a.real + b.real, a.imag + b.imag);
    }

    void show() const { cout << real << " + " << imag << "i" << endl; }
};

int main() {
    Complex c1(3, 4), c2(1, 2), c3;
    c3 = c1 + c2;
    c3.show();          // 4 + 6i
    c3 = 5 + c1;        // سليمة الآن
    c3.show();          // 8 + 4i
    return 0;
}
