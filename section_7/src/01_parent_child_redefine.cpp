// Section 2 - Q1: دالة بنفس الاسم في الأب والابن (بدون virtual)
#include <iostream>
using namespace std;

class Parent {
public:
    void show() { cout << "Parent"; }
};
class Child : public Parent {
public:
    void show() { cout << "Child"; }   // إعادة تعريف: تخفي show الخاصة بالأب
};

int main() {
    Child c;
    c.show();          // الكائن من نوع Child فتُنفَّذ نسخة Child
    cout << endl;
    return 0;
}
