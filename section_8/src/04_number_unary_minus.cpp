// Section C - Q2: Unary operator - (بدون باراميترات)
#include <iostream>
using namespace std;

class Number {
    int n;
public:
    Number(int x = 0) : n(x) {}

    Number operator-() {       // unary: لا باراميترات لأن الكائن نفسه هو المعامل
        return Number(-n);
    }

    void display() {
        cout << n << endl;
    }
};

int main() {
    Number num(15);
    Number neg = -num;         // يعادل num.operator-()
    num.display();             // 15
    neg.display();             // -15
    return 0;
}
