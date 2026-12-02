// سؤال صعب 2: لماذا نحتاج virtual destructor؟
#include <iostream>
using namespace std;

class Base {
public:
    virtual ~Base() { cout << "Base destructor" << endl; }   // virtual مهم جدًا
    // بدون virtual: delete عبر مؤشر Base لا ينادي destructor الابن (سلوك غير معرّف)
};
class Derived : public Base {
public:
    ~Derived() { cout << "Derived destructor" << endl; }
};

int main() {
    Base* p = new Derived();
    delete p;          // ينادي Derived ثم Base
    return 0;
}
