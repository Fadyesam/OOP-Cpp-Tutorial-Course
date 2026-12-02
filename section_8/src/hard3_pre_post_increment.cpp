// سؤال صعب 3: الفرق بين ++x و x++ ولماذا ترجع Pre مرجعًا
#include <iostream>
using namespace std;

class Counter {
    int v;
public:
    Counter(int x = 0) : v(x) {}
    Counter& operator++() { ++v; return *this; }          // Pre: يرجع نفس الكائن
    Counter operator++(int) { Counter old = *this; ++v; return old; }   // Post: يرجع نسخة قديمة
    int get() const { return v; }
};

class BadCounter {                                         // Pre ترجع بالقيمة (خطأ تصميم)
    int v;
public:
    BadCounter(int x = 0) : v(x) {}
    BadCounter operator++() { ++v; return *this; }
    int get() const { return v; }
};

int main() {
    Counter c(5);
    Counter a = c++;                    // a = 5 (القديمة) ثم c = 6
    Counter b = ++c;                    // c = 7 ثم b = 7
    cout << a.get() << " " << b.get() << " " << c.get() << endl;   // 5 7 7

    ++(++c);                            // الاثنتان تؤثران على c نفسه
    cout << c.get() << endl;            // 9

    BadCounter bad(7);
    ++(++bad);                          // الثانية تؤثر على نسخة مؤقتة فقط
    cout << bad.get() << endl;          // 8 وليس 9
    return 0;
}
