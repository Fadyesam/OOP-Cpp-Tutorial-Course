// Section C - Q1: ما ناتج البرنامج؟ (Box)
#include <iostream>
using namespace std;

class Box {
    int length;
public:
    Box(int l = 0) : length(l) {}

    Box operator+(Box b) {
        return Box(length + b.length);   // كائن جديد قيمته 10 + 20
    }

    void show() { cout << length << " "; }
};

int main() {
    Box b1(10), b2(20), b3;
    b3 = b1 + b2;     // b1.operator+(b2)
    b1.show();        // 10
    b2.show();        // 20
    b3.show();        // 30
    return 0;
}
// الناتج: 10 20 30
