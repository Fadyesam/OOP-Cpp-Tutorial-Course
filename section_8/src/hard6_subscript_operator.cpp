// سؤال صعب 6: العامل [] لازم يرجع مرجعًا (int&) ليسمح بالإسناد
#include <iostream>
using namespace std;

class IntArray {
    int data[3];
public:
    IntArray() { for (int i = 0; i < 3; i++) data[i] = 0; }
    int& operator[](int i) { return data[i]; }                 // للقراءة والكتابة
    const int& operator[](int i) const { return data[i]; }     // للكائنات const (قراءة فقط)
};

int main() {
    IntArray a;
    a[1] = 5;                  // يعمل لأن [] يرجع مرجعًا
    a[2] = a[1] + 3;
    cout << a[0] << " " << a[1] << " " << a[2] << endl;     // 0 5 8
    const IntArray b = a;
    cout << b[2] << endl;                                    // 8 (نسخة const)
    return 0;
}
