// Section C - Q3: جمع وقتين (ساعات ودقائق)
#include <iostream>
using namespace std;

class Time {
    int hours, minutes;
public:
    Time(int h = 0, int m = 0) : hours(h), minutes(m) {}

    Time operator+(Time t) {
        minutes = minutes + t.minutes;               // 50 + 30 = 80
        hours = hours + t.hours + minutes / 60;      // 2 + 1 + 1 = 4
        minutes %= 60;                               // 80 % 60 = 20
        return Time(hours, minutes);
    }
    // تنبيه: هذه النسخة (كما في الورقة) تعدّل الطرف الأيسر t1 أيضًا،
    // انظر hard2_operator_modifies_left.cpp للنسخة الصحيحة

    void display() {
        cout << hours << "h " << minutes << "m" << endl;
    }
};

int main() {
    Time t1(2, 50), t2(1, 30), t3;
    t3 = t1 + t2;
    t3.display();    // 4h 20m
    return 0;
}
