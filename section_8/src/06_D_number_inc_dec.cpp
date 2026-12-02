// Section D: حل المشكلة - كلاس Number مع ++ القبلي و -- البعدي
#include <iostream>
using namespace std;

class Number {
private:
    int value;
public:
    Number(int v = 0) {
        value = v;
    }
    // ++n  (pre-increment): بدون باراميترات
    Number operator++() {
        return ++value;
    }
    // n--  (post-decrement): فيه int وهمي علشان نفرّقه عن القبلي
    Number operator--(int) {
        return value--;
    }
    void display() {
        cout << "Value = " << value << endl;
    }
};

int main() {
    Number n;
    n.display();    // 0
    ++n;
    n.display();    // 1
    ++n;
    n.display();    // 2
    ++n;
    n.display();    // 3
    n--;
    n.display();    // 2
    n--;
    n.display();    // 1
    n--;
    n.display();    // 0
    return 0;
}
