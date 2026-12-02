// Section 2 - Q5: Hierarchical Inheritance (أب واحد وعدة أبناء)
#include <iostream>
using namespace std;

class Shape {
protected:
    int x, y;
public:
    void getData(int a, int b) { x = a; y = b; }
};
class Circle : public Shape {           // ابن أول
public:
    void show() { cout << "Circle data: " << x << ", " << y << endl; }
};
class Square : public Shape {           // ابن ثان من نفس الأب
public:
    void show() { cout << "Square data: " << x << ", " << y << endl; }
};

int main() {
    Circle c;
    Square s;
    c.getData(1, 2);    // دالة موروثة
    s.getData(3, 4);
    c.show();
    s.show();
    return 0;
}
