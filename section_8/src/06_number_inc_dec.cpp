// Section D: ++ (قبلية Pre) و -- (بعدية Post) على كلاس Number
#include <iostream>
using namespace std;

class Number {
private:
    int value;
public:
    Number(int v = 0) { value = v; }

    Number& operator++() {          // Pre-increment: بدون باراميتر، ويرجع مرجعًا للكائن نفسه
        ++value;
        return *this;
    }
    Number operator--(int) {        // Post-decrement: الباراميتر int "وهمي" للتمييز
        Number old(*this);          // نحفظ القيمة القديمة
        --value;
        return old;                 // ونرجعها (هذه دلالة الـ Post)
    }

    void display() {
        cout << "Value = " << value << endl;
    }
};

int main() {
    Number n;
    n.display();     // 0
    ++n; n.display();   // 1
    ++n; n.display();   // 2
    ++n; n.display();   // 3
    n--; n.display();   // 2
    n--; n.display();   // 1
    n--; n.display();   // 0
    return 0;
}
