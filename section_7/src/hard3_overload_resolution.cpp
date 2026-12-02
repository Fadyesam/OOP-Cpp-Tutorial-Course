// سؤال صعب 3: أي نسخة سيختارها المترجم؟ (Overload Resolution)
#include <iostream>
using namespace std;

void f(int x)    { (void)x; cout << "f(int)" << endl; }
void f(double x) { (void)x; cout << "f(double)" << endl; }

int main() {
    f(5);        // مطابقة تامة => f(int)
    f(5.0);      // مطابقة تامة => f(double)
    f('A');      // char تترقى (promotion) إلى int => f(int)
    f(3.14f);    // float يترقى إلى double => f(double)
    // f(5L);    // خطأ: long => int أو double؟ كلاهما تحويل => ambiguous
    return 0;
}
