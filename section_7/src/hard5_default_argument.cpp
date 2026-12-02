// سؤال صعب 5: القيمة الافتراضية للباراميتر مع virtual
#include <iostream>
using namespace std;

class Base {
public:
    virtual void show(int x = 1) { cout << "Base " << x << endl; }
};
class Derived : public Base {
public:
    void show(int x = 2) override { cout << "Derived " << x << endl; }
};

int main() {
    Derived d;
    Base* p = &d;
    p->show();     // الدالة من Derived لكن القيمة الافتراضية من Base !
    d.show();      // هنا القيمة الافتراضية من Derived
    return 0;
}
