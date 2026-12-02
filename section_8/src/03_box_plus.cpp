// Section C - Q1: operator+ يرجع Box جديدًا
#include <iostream>
using namespace std;

class Box {
    int length;
public:
    Box(int l = 0) : length(l) {}

    Box operator+(Box b) {
        return Box(length + b.length);   // كائن جديد دون تعديل أي طرف
    }

    void show() {
        cout << length << " ";
    }
};

int main() {
    Box b1(10), b2(20), b3;
    b3 = b1 + b2;
    b1.show();
    b2.show();
    b3.show();
    cout << endl;
    return 0;
}
