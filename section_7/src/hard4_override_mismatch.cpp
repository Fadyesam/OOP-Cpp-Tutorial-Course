// سؤال صعب 4: دالة تبدو override لكن التوقيع مختلف
#include <iostream>
using namespace std;

class Base {
public:
    virtual void speak() { cout << "Base speaks" << endl; }
};
class Derived : public Base {
public:
    // تنبيه: قد يعرض المترجم تحذير -Woverloaded-virtual هنا، وهذا مقصود
    void speak() const { cout << "Derived speaks" << endl; }   // const => توقيع مختلف!
    // void speak() const override { }   // خطأ ترجمة يكشف المشكلة فورًا
};

int main() {
    Derived d;
    Base* p = &d;
    p->speak();     // لم يحدث override => نسخة Base
    d.speak();      // النسخة الجديدة في Derived
    return 0;
}
