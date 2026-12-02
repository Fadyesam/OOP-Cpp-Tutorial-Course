// سؤال صعب 6 (إضافي): كلاس مجرد Abstract و pure virtual
#include <iostream>
using namespace std;

class Shape {
public:
    virtual double area() = 0;               // pure virtual => كلاس مجرد
    virtual ~Shape() {}
};
class Circle : public Shape {
    double r;
public:
    Circle(double radius) : r(radius) {}
    double area() override { return 3.14159 * r * r; }
};
class Rectangle : public Shape {
    double w, h;
public:
    Rectangle(double width, double height) : w(width), h(height) {}
    double area() override { return w * h; }
};

int main() {
    // Shape s;                              // خطأ: لا يمكن إنشاء كائن من كلاس مجرد
    Shape* shapes[2] = { new Circle(2), new Rectangle(3, 4) };
    for (int i = 0; i < 2; i++) {
        cout << "Area = " << shapes[i]->area() << endl;   // كل كائن ينفذ نسخته
        delete shapes[i];
    }
    return 0;
}
