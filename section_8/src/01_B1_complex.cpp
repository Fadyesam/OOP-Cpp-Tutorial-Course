// Section B - Q1: اكتشف الخطأ (Complex)
#include <iostream>
using namespace std;

class Complex {
    int real, imag;
public:
    Complex(int r = 0, int i = 0) : real(r), imag(i) {}

    // + كدالة عضو: الطرف الأيسر هو الكائن اللي بينادي الدالة (this)
    Complex operator+(Complex c) {
        Complex temp;
        temp.real = real + c.real;
        temp.imag = imag + c.imag;
        return temp;
    }

    void display() { cout << real << " + " << imag << "i" << endl; }
};

int main() {
    Complex c1(3, 4), c2(1, 2), c3;

    c3 = c1 + c2;        // صح: c1.operator+(c2)
    c3.display();        // 4 + 6i

    // c3 = 5 + c1;      // خطأ: 5 رقم عادي ومينفعش ينادي دالة عضو (5.operator+(c1))
    c3 = c1 + 5;         // التصحيح: الكائن على الشمال (5 بتتحول لـ Complex(5, 0))
    c3.display();        // 8 + 4i
    return 0;
}
