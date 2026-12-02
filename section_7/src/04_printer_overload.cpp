// Section 2 - Q4: هل هذا Overloading أم Overriding؟  => Overloading
#include <iostream>
#include <string>
using namespace std;

class Printer {
public:
    void print(int x) { cout << x << endl; }          // نفس الاسم
    void print(string s) { cout << s << endl; }       // ونوع باراميتر مختلف
};

int main() {
    Printer p;
    p.print(10);        // يختار print(int)
    p.print("Hello");   // يختار print(string)
    return 0;
}
