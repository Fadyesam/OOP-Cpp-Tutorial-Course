// سؤال صعب 1: مؤشر الأب مع دالة virtual وغير virtual
#include <iostream>
using namespace std;

class Base {
public:
    void normal() { cout << "Base::normal" << endl; }          // غير virtual
    virtual void dynamic() { cout << "Base::dynamic" << endl; }
};
class Derived : public Base {
public:
    void normal() { cout << "Derived::normal" << endl; }
    void dynamic() override { cout << "Derived::dynamic" << endl; }
};

int main() {
    Derived d;
    Base* p = &d;
    p->normal();     // غير virtual => الربط حسب نوع المؤشر (Base)
    p->dynamic();    // virtual => الربط حسب نوع الكائن الفعلي (Derived)
    d.normal();      // كائن مباشر => Derived
    return 0;
}
