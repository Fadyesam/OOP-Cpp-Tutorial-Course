// Section 2 - Q3: Runtime Polymorphism باستخدام virtual و مؤشر من نوع الأب
#include <iostream>
using namespace std;

class Animal {
public:
    virtual void sound() { cout << "Animal sound"; }   // virtual => ربط ديناميكي
};
class Cat : public Animal {
public:
    void sound() override { cout << "Meow"; }          // override: نعيد تعريفها
};

int main() {
    Animal* ptr;
    Cat c;
    ptr = &c;          // مؤشر أب يشير إلى كائن ابن
    ptr->sound();      // يُنفَّذ نسخة Cat وقت التشغيل
    cout << endl;
    return 0;
}
