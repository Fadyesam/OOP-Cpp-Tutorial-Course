// Section 3 - Q2: Overloading للدالة multiply
#include <iostream>
using namespace std;

class MathOperations {
public:
    int multiply(int a, int b) { return a * b; }                // عددان صحيحان
    int multiply(int a, int b, int c) { return a * b * c; }     // ثلاثة أعداد (عدد مختلف)
    double multiply(double a, double b) { return a * b; }       // عددان عشريان (نوع مختلف)
};

int main() {
    MathOperations math;
    cout << "Two integers: " << math.multiply(4, 5) << endl;
    cout << "Three integers: " << math.multiply(2, 3, 4) << endl;
    cout << "Two doubles: " << math.multiply(2.5, 4.0) << endl;
    return 0;
}
